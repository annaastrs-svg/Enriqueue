# Enriqueque - Little Box cientific calculator.


 !!DEMOOOO [Cool Very cool video jeje ](https://youtube.com/shorts/CHNWTl0xCcI?si=TtO3K2IejyS8NDRv) 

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
<img width="1131" height="802" alt="image" src="https://github.com/user-attachments/assets/c34232d0-02c2-43d4-8510-7d38b194b6cd" />
<img width="845" height="577" alt="image" src="https://github.com/user-attachments/assets/3d3caec9-aba0-4eec-88ac-530cc9a2b8dc" />

 3D
 --
 <img width="1121" height="628" alt="image" src="https://github.com/user-attachments/assets/200622d7-342d-4b4b-8477-38f82888daf5" />
img width="1173" height="717" alt="image" src="https://github.com/user-attachments/assets/0b0288dd-e0ec-450e-b980-c2aa93dc4d51" />

 photos
 
<img width="237" height="331" alt="image" src="https://github.com/user-attachments/assets/27b24b4a-3929-4c1b-89a6-58c32ca89d23" />
Orpheus pi pico 

<img width="1120" height="792" alt="image" src="https://github.com/user-attachments/assets/b5581b57-4efa-4b1a-8161-39495c28e7b4" />
little blue print
 <img width="797" height="467" alt="image" src="https://github.com/user-attachments/assets/69336276-cdbb-46af-ae89-69a9a15f3593" />
AI MADE! 

Now ill write about my mental breack dance
--
The USB sym had like 16 pins and where like TX RTX TDX DRTX and lmao whats that... the data sheet was completly white and i just change the symbol and the footprint 

the MAX17, the pads were just like 0.175mm and i were like playing 10 min trying to understand what to do, at the end, i modifyed the masck and the welding
in the MAX rules. 

the GND zonas erm the DRC just sayed like "alivios termicos incompletos" "pedazos de cobre aislados" i just fixed that with vias and a solid conecction.

I just lerned what is a Via and how to use it lol . . .

and a lot of little things like the grosor of the things.

 credits
 --
 
$P Point-Cloud Recognizer: Radu-Daniel Vatavu, Lisa Anthony, Jacob O. Wobbrock (2012)

arduino-pico by Earle F. Philhower, III

Adafruit GFX and ILI9341 libraries, XPT2046_Touchscreen by Paul Stoffregen
