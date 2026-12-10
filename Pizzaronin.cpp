#ifndef HOST_TEST
#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>
#include <XPT2046_Touchscreen.h>
#include <LittleFS.h>
#include <driver/gpio.h>
#include <esp_sleep.h>
#endif
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>



#define NPTS 32
struct Pt  { float x, y; uint8_t id; };
struct Tpl { char sym; uint8_t strokes; Pt pts[NPTS]; };
struct Rec { char sym, sym2; float d, d2; };

#define SIMBOLOS_EXTRA 1
#define SIMBOLOS_TRIG  0
#define ANGULOS_EN_GRADOS 1
static const char SYMS[] = "0123456789+-x/^()=rp"
#if SIMBOLOS_EXTRA
  "ye"
#endif
#if SIMBOLOS_TRIG
  "sct"
#endif
;
#define N_SYMS       ((int)(sizeof(SYMS) - 1))
#define TPL_PER_SYM  3
#define MAX_PER_SYM  6
#define MAX_TPL      (N_SYMS * MAX_PER_SYM)

static Tpl tpls[MAX_TPL];
static int nTpl = 0;

#define MAXRAW 400

static float dist2d(const Pt& a, const Pt& b) {
  float dx = a.x - b.x, dy = a.y - b.y;
  return sqrtf(dx * dx + dy * dy);
}

static bool resamplePts(const Pt* in, int nIn, Pt* out, int n) {
  if (nIn < 1) return false;
  float len = 0;
  for (int i = 1; i < nIn; i++)
    if (in[i].id == in[i - 1].id) len += dist2d(in[i - 1], in[i]);
  if (len < 1e-3f) {
    for (int i = 0; i < n; i++) out[i] = in[0];
    return true;
  }
  float I = len / (n - 1), D = 0;
  int k = 0;
  out[k++] = in[0];
  Pt prev = in[0];
  for (int i = 1; i < nIn && k < n; i++) {
    if (in[i].id == in[i - 1].id) {
      float d = dist2d(prev, in[i]);
      while (d > 0 && D + d >= I && k < n) {
        float t = (I - D) / d;
        Pt q;
        q.x = prev.x + t * (in[i].x - prev.x);
        q.y = prev.y + t * (in[i].y - prev.y);
        q.id = in[i].id;
        out[k++] = q;
        prev = q;
        d = dist2d(prev, in[i]);
        D = 0;
      }
      D += d;
    }
    prev = in[i];
  }
  while (k < n) out[k++] = in[nIn - 1];
  return true;
}

static void normalizePts(Pt* p, int n) {
  float minx = p[0].x, maxx = minx, miny = p[0].y, maxy = miny;
  for (int i = 1; i < n; i++) {
    if (p[i].x < minx) minx = p[i].x;
    if (p[i].x > maxx) maxx = p[i].x;
    if (p[i].y < miny) miny = p[i].y;
    if (p[i].y > maxy) maxy = p[i].y;
  }
  float sc = fmaxf(maxx - minx, maxy - miny);
  if (sc < 1e-3f) sc = 1;
  float cx = 0, cy = 0;
  for (int i = 0; i < n; i++) {
    p[i].x = (p[i].x - minx) / sc;
    p[i].y = (p[i].y - miny) / sc;
    cx += p[i].x;
    cy += p[i].y;
  }
  cx /= n;
  cy /= n;
  for (int i = 0; i < n; i++) { p[i].x -= cx; p[i].y -= cy; }
}

static float cloudDist(const Pt* a, const Pt* b, int n, int start) {
  bool matched[NPTS];
  for (int i = 0; i < n; i++) matched[i] = false;
  float sum = 0;
  int i = start;
  do {
    int idx = -1;
    float mn = 1e18f;
    for (int j = 0; j < n; j++) {
      if (!matched[j]) {
        float dx = a[i].x - b[j].x, dy = a[i].y - b[j].y;
        float d = dx * dx + dy * dy;
        if (d < mn) { mn = d; idx = j; }
      }
    }
    matched[idx] = true;
    float w = 1.0f - (float)((i - start + n) % n) / n;
    sum += w * sqrtf(mn);
    i = (i + 1) % n;
  } while (i != start);
  return sum;
}

static float greedyMatch(const Pt* a, const Pt* b, int n) {
  int step = (int)floorf(powf((float)n, 0.5f));
  if (step < 1) step = 1;
  float mn = 1e9f;
  for (int i = 0; i < n; i += step) {
    float d1 = cloudDist(a, b, n, i);
    float d2 = cloudDist(b, a,