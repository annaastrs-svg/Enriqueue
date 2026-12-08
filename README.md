# Enriqueque - Little cientific calculator.


 a little kinda ipad made with orpheus pi pico and a really cool TFT



# what does it do?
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
 
#HOW TO RUN IT 
 ---
we will use arduino IDE, the "weird thing" is that you need to go to files, preferences, URLs and the erm gestor de placas, "board managments" you need to add https://github.com/earlephilhower/arduino-pico/releases/download/global/package_rp2040_index.json 

then you go to tools, borad, board managments and install Raspberry Pi Pico RP2040/RP2350 (Earle F. Philhower.III). then again, tools, manage librarys and you need to install 
Adafruit GFC Library with (Adafruit BusIO) Adafruit ILI9341 and XPT2046_Touchscreen (Paul Stoffregen, 1.4 or more recent one)  
again again tools, board, Taspberry Pi Pico 2 and Tools and the flash size theres an option with FS, like 4MB, you will select (Sketch: 3MB ES:1MB)

 MAKE SURE theres not something wrong, check with a multimeter because, if theres something going on, the computer wont get the raspberry, the uniti raspberry will show as RP2350, and u add the code. 
 

 
# hardwere used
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

 
# how it was made
 ---
i hate keypad, so using it wasen't a option, so the board has to read handwriting with every little memory, I used the $P pint cloud recognizer (vatvavu, anthony and wobbrock, 2012) 
i dont know how to explait how it works but is easy, it get your drawings like points, so with the memory it will always work, no matter the order.

 there is touch calibration, a little analizer work with all the symbols and the answeres have at least 10 digits. 
 the calibration, so the tft tactiles have ejes, i¿it works with orentations, so when you first run the programm, you need to do 3 crosses, and it calibrates de x and y, it calculates that and it scales it, super cool ejjeejjeje, all of this will stay in the flash memory, 

# KICAD
 ---

 i did a little diferent wiring in the kicad eschematic. (really really different materials)

 
# Material:
 MAX1743: its for 
 TFT: its a display thats touch so u can draw on it 
 Raspberri Pi Pico 2: little computer brain
 BQ2407: Fully compliant USB charger
 USB_C: to charge the battery
 BUZZER HW: beep beep
 Lot of resistors & capacitors: safety 
 Battery_cells: battery that bat a ry 

 SCHEMATIC 
--
<img width="1197" height="826" alt="image" src="https://github.com/user-attachments/assets/58ab87f2-46da-4c86-b4a9-aa163d18aa8d" />

PCB
--
<img width="1131" height="802" alt="image" src="https://github.com/user-attachments/assets/c34232d0-02c2-43d4-8510-7d38b194b6cd" />

 3D
 --
 
 photos
 
<img width="237" height="331" alt="image" src="https://github.com/user-attachments/assets/27b24b4a-3929-4c1b-89a6-58c32ca89d23" />
Orpheus pi pico 

<img width="1120" height="792" alt="image" src="https://github.com/user-attachments/assets/b5581b57-4efa-4b1a-8161-39495c28e7b4" />
little blue print
 
 credits
 --
 
$P Point-Cloud Recognizer: Radu-Daniel Vatavu, Lisa Anthony, Jacob O. Wobbrock (2012)

arduino-pico by Earle F. Philhower, III

Adafruit GFX and ILI9341 libraries, XPT2046_Touchscreen by Paul Stoffregen
