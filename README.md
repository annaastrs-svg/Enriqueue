# Enriqueque - Little Box cientific calculator.
 a little kinda ipad made with orpheus pi pico and a really cool TFT
 


 !!DEMOOOO [Cool Very cool video jeje ](https://youtube.com/shorts/CHNWTl0xCcI?si=TtO3K2IejyS8NDRv) 


Please look at the video cus i didnt take fotos of my project



# what does it do?
 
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

[Firmawere](https://github.com/annaastrs-svg/Enriqueue/blob/main/firmware/Code.ino) 

## Librerías
- Adafruit GFX
- Adafruit ILI9341
- XPT2046_Touchscreen -Paul Stoffregen
- LittleFS 
- Placa: Raspberry Pi Pico 2 (core arduino-pico)


we will use arduino IDE, the "weird thing" is that you need to go to files, preferences, URLs and the erm gestor de placas, "board managments" you need to add https://github.com/earlephilhower/arduino-pico/releases/download/global/package_rp2040_index.json 

then you go to tools, borad, board managments and install Raspberry Pi Pico RP2040/RP2350 (Earle F. Philhower.III). then again, tools, manage librarys and you need to install 
Adafruit GFC Library with (Adafruit BusIO) Adafruit ILI9341 and XPT2046_Touchscreen (Paul Stoffregen, 1.4 or more recent one)  
again again tools, board, Taspberry Pi Pico 2 and Tools and the flash size theres an option with FS, like 4MB, you will select (Sketch: 3MB ES:1MB)

 MAKE SURE theres not something wrong, check with a multimeter because, if theres something going on, the computer wont get the raspberry, the uniti raspberry will show as RP2350, and u add the code. 
 
[BOM](https://github.com/annaastrs-svg/Enriqueue/blob/main/BOM.csv)
 
# hardwere used
 | components | purpose | quantity | usd | distributor | link |
| :--- | :--- | ---: | ---: | :--- | :--- |
| Raspberry Pi Pico 2 | Microcontrolador principal | 1 | 5.00 | DigiKey | [DigiKey](https://www.digikey.com/en/products/detail/raspberry-pi/SC1631/24627141) |
| TFT ILI9341 Touch | Pantalla tactil a color para dibujar | 1 | 12.00 | Adafruit | [Adafruit](https://www.adafruit.com/product/1770) |
| MAX17043 | Medidor de voltaje | 1 | 2.50 | SparkFun | [SparkFun](https://www.sparkfun.com/products/10617) |
| BQ24074 | Cargador de bateria | 1 | 2.80 | TI | [TI](https://www.ti.com/product/BQ24072) |
| Conector USB-C | Entrada de energia | 1 | 0.60 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/usb-dvi-hdmi-connectors/312) |
| Bateria Lipo 3.7V | Fuente de alimentacion | 1 | 6.00 | Adafruit | [Adafruit](https://www.adafruit.com/category/574) |
| Buzzer pasivo/activo | feedback de audio | 1 | 0.50 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/alarms-buzzers-and-sirens/157) |
| Diodo Schottky | Proteccion contra polaridad inversa / flujo de corriente en un solo sentido | 1 | 0.20 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/schottky-diodes/280) |
| Termistor NTC 10k | Sensor de temperatura para la bateria | 1 | 0.30 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/ntc-thermistors/508) |
| Interruptor deslizante SPDT | Encendido y apagado general del sistema (Interruptor SW) | 1 | 0.40 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/slide-switches/213) |
| Resistencia 3.09k (1%, 0603/0805) | para resistir | 1 | 0.05 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/chip-resistor-surface-mount/52) |
| Resistencia 1.78k (1%, 0603/0805) | para resistir | 1 | 0.05 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/chip-resistor-surface-mount/52) |
| Resistencia 3.0k (1%, 0603/0805) | para resistir | 1 | 0.05 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/chip-resistor-surface-mount/52) |
| Resistencias varias (kit SMD ) | Pull-ups/pull-downs | 10 | 0.50 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/resistor-kits/676) |
| Capacitores Ceramicos de desacoplo (1µF, 4.7µF, 10µF) | quitar picos de voltaje | 10 | 1.00 | DigiKey | [DigiKey](https://www.digikey.com/en/products/filter/ceramic-capacitors/60) |

a bit more of explicationnnn 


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

 
# how it was made
 
i hate keypad, so using it wasen't a option, so the board has to read handwriting with every little memory, I used the $P pint cloud recognizer (vatvavu, anthony and wobbrock, 2012) 
i dont know how to explait how it works but is easy, it get your drawings like points, so with the memory it will always work, no matter the order.

 there is touch calibration, a little analizer work with all the symbols and the answeres have at least 10 digits. 
 the calibration, so the tft tactiles have ejes, i¿it works with orentations, so when you first run the programm, you need to do 3 crosses, and it calibrates de x and y, it calculates that and it scales it, super cool ejjeejjeje, all of this will stay in the flash memory, 

# KICAD
 
<img width="1032" height="257" alt="image" src="https://github.com/user-attachments/assets/ba6b4cec-b440-4b43-a3cd-1c6b2e826337" />

 i did a little diferent wiring in the kicad eschematic. (really really different materials)
 the thing thats completely different, its that it have a complete battery module.
 
# Material:
 MAX1743: its for cheking the voltage of the battery, it talks with the raspberry with i2c.
 
 TFT: its a display thats touch so u can draw on it 
 
 Raspberri Pi Pico 2: little computer brain
 
 BQ2407: its the charger, it gets the 5 volts and it charges the battery and the sistem.
 
 USB_C: to charge the battery, here all the energy gets in.
 
 BUZZER HW: beep beep
 
 Lot of resistors & capacitors: safety 
 Diodo Schottky passes the energy in just one way, its just for protecrtion.
 un termistor that says if the battery is cold or hot

 Interruptor SW its the on and off :B 
 
 Battery_cells: battery that bat a ry lolazo
 
Important things: 
in the MAX, it has this PIN named ILIM, we need to add 3.09k R to stop all the amps passing thwro, ISET needs a 1.78k R, this two will give you aprox 0.5A!

ITERM 3k R decides when to finish the charging time lol

EN1 goes to GND and EN2 goes to VBUS, they both give a maximum of 500mA, CE goes to GND and it lets the charge always active. 

The MAX & BQ where the moust confusing, i didnt knew what to do and some times I had to delate all and start again :C  

TFT ILI tactil. 
it use SPI, and all works with 3.3V. 
honestly suoer easy to use.

 SCHEMATIC 
--
<img width="1197" height="826" alt="image" src="https://github.com/user-attachments/assets/58ab87f2-46da-4c86-b4a9-aa163d18aa8d" />

PCB
--
<img width="845" height="577" alt="image" src="https://github.com/user-attachments/assets/3d3caec9-aba0-4eec-88ac-530cc9a2b8dc" />

 3D
 --
 <img width="1121" height="628" alt="image" src="https://github.com/user-attachments/assets/200622d7-342d-4b4b-8477-38f82888daf5" />


<img width="1173" height="717" alt="Captura de pantalla 2026-12-08 124856" src="https://github.com/user-attachments/assets/fc8b97f6-23ec-44b8-82cf-887145eebc48" />



Now ill write about my mental breack dance
--
The USB sym had like 16 pins and where like TX RTX TDX DRTX and lmao whats that... the data sheet was completly white and i just change the symbol and the footprint 

the MAX17, the pads were just like 0.175mm and i were like playing 10 min trying to understand what to do, at the end, i modifyed the masck and the welding
in the MAX rules. 

the GND zonas erm the DRC just sayed like "alivios termicos incompletos" "pedazos de cobre aislados" i just fixed that with vias and a solid conecction.

I just lerned what is a Via and how to use it lol . . .

and a lot of little things like the grosor of the things.



Honestly i spend moust of the time doing the PCB, the hardwere is not dificult, the code is just weird.

CAD 
----
hi honestly im rlly bad at cad and, im still working on it...

if u have trouble with the file let me know.
CAD [FILE ](https://github.com/annaastrs-svg/Enriqueue/blob/main/EnqriqueCAD.stp)

<img width="1013" height="551" alt="Captura de pantalla 2026-12-29 175621" src="https://github.com/user-attachments/assets/3d73b886-03e9-430f-8f9f-99cad78feb2d" />


This are the measurments i did for the CAD
<img width="752" height="620" alt="image" src="https://github.com/user-attachments/assets/1c5ca93e-46f2-4fd8-be80-45dd5bda67d4" />

I Used Rhino 7 cus i like to cry.


 credits
 --
 
$P Point-Cloud Recognizer: Radu-Daniel Vatavu, Lisa Anthony, Jacob O. Wobbrock (2012)

arduino-pico by Earle F. Philhower, III

Adafruit GFX and ILI9341 libraries, XPT2046_Touchscreen by Paul Stoffregen
