# Enriqueque - Little cientific calculator.

 a little kinda ipad made with orpheus pi pico and a really cool TFT



 what does it do?
 ---
Well, i think its like a math board, yoy write numbers with your finger on the tft and it reads it omg
it solves the math and it beeps when it gives you the answere, this because i want to know how much time it takes to think.
I wanted it to be a cyber deck but it feels more like a tablet, no keypad, w¿just write "12 + 3 * 4 =" and it gives the answere.

What does it do? 
1.you write (digit , +,-,x,/,[,() sqere root,pi )
2. After a short pause of 0.65 s, it recognizes the symbol and shows it in the top bar. 
3. you finish with = it solves the ecuation, showa the answere in the big green text and the buzzer beeps.

Supported math: + - / x ^ () squere root (r), pi (p) decimals (tap the screen once for a dot) unary minus, and implicit multiplications like 2(3+4) or 2p. Errors like dividing by zero show Error and low beep. 

IT LEARNS YOUR WANDWRITING AHHH im so happy
your examples are saved in the board'd flash memory, so you only do it once. 
 
HOW TO RUN IT 
 ---

 
 how does it work?
 ---

 
 how to install it 
 ---

 
 hardwere used
 ---
The brain is the Orpheus Pico 2 (RP2350, USB-C, 3.3 V logic)
2.8" ILI9341 TFT with XPT2046 touch (3.3 V logic ~80-120 mA)
HW-508 buzzer 
USB-C cable (maybe ill quit it)
3.7 LiPo Battery 

The orpheus pico 2 is a hack club board, its a little weird too use but its not hard, later on in this readme ill tell how to use it. 
i used c+++ and runed it in Arduino IDE. 
The Library's are:  Adafruit GFX, Adafruit ILI9341, XPT2046_Touchscreen(Paul Stoffregen) LittleFS 

The estimated consumption is ~150mA at 5V (~0,75W) with a 2000 mAh Lipo so it should be used like 5-6 hours. 

To understand it in a basic way its like, the finger touch the tft, then the SPI1 comunicate with the orpheus pico 2, the buzzer beeps when the orpheus pico tell him when to do it by the GP2, i'm thinking to use a USB-C 5V to charge the batterys but this is non stable!!

´´´TFT pin´´´ ´´´ Pico Pin´´´ 
-TFT - PICO 
 
 how it was made
 ---
i hate keypad, so using it wasen't a option, so the board has to read handwriting with every little memory, I used the $P pint cloud recognizer (vatvavu, anthony and wobbrock, 2012) 
i dont know how to explait how it works but is easy, it get your drawings like points, so with the memory it will always work, no matter the order.

 there is touch calibration, a little analizer work with all the symbols and the answeres have at least 10 digits. 
 the calibration, so the tft tactiles have ejes, i¿it works with orentations, so when you first run the programm, you need to do 3 crosses, and it calibrates de x and y, it calculates that and it scales it, super cool ejjeejjeje, all of this will stay in the flash memory, 
 
 photos
 ---

 
 credits
 --
 
 
