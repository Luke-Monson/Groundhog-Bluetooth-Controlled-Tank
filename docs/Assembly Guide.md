# Assembly Guide
## Table of Contents
[Bill of Materials](#bill-of-materials)

[Tank Assembly](#tank-assembly)

[Case Assembly](#case-assembly)

[Operation](#operation)

## Bill of Materials

### Printed Parts
| Part Name | Quantity |
| :--- | :--- |
| [Body](/CAD/Tank/Export/STL/Body.STL) | 1 | 
| [Roof](/CAD/Tank/Export/STL/Roof.STL) | 1 |
| [Front Wheel](/CAD/Tank/Export/STL/Front%20Wheel.STL) | 2 |
| [Rear Wheel](/CAD/Tank/Export/STL/Rear%20Wheel.STL) | 2 |
| [Track](/CAD/Tank/Export/STL/Track.STL) | 58 |
| [Track Pin](/CAD/Tank/Export/STL/Track%20Pin.STL) | 58 |
| [Right Side Skirt](/CAD/Tank/Export/STL/Side%20Skirt%20R.STL) | 1 |
| [Left Side Skirt](/CAD/Tank/Export/STL/Side%20Skirt%20L.STL) | 1 |
| [USB Cover](/CAD/Tank/Export/STL/USB%20Cover.STL) | 1 |
| [Battery Cover](/CAD/Tank/Export/STL/Battery%20Cover.STL) | 1 |
| [ESP-32 Cover](/CAD/Tank/Export/STL/Esp-32%20Cover.STL) | 1 |
| [ESP-32 Case](/CAD/Case/Export/ESP32%20Case.STL) | 1 |
| [ESP-32 Case Cover](/CAD/Case/Export/ESP32%20Vented%20Tab.STL) | 1 |

![Printed Parts](/images/Printed%20Parts.webp)

### Purchased Parts
| Part Name | Quantity | Link |
| :--- | :--- | :--- |
| ESP-32 WROOM32U | 2 | [Amazon](https://www.amazon.com/dp/B0H8735J21?plpRedirect=mhFallback&ref=clp_hp_h_pc) <br> [Digikey](https://www.digikey.com/en/products/detail/espressif-systems/ESP32-DEVKITC-32UE/12091813?gclsrc=aw.ds&gad_source=4&gad_campaignid=20678579980&gbraid=0AAAAADrbLlgGsLCjhQh0Ym76IFC_RkTpC&gclid=Cj0KCQiAw8TYBhCLARIsAORGCx7Xer6peHMxc7tRrgARQB9rF_JjdUZz9lYmsflyalhAlALPch6cnm8aAib0EALw_wcB)
| IPEX to SMA Connector | 2 | Included in Amazon <br> [DigiKey](https://www.digikey.com/en/products/detail/cvilux-usa/DH-20G50013/13177403?gclsrc=aw.ds&gad_source=4&gad_campaignid=20678579980&gbraid=0AAAAADrbLlgGsLCjhQh0Ym76IFC_RkTpC&gclid=Cj0KCQiAw8TYBhCLARIsAORGCx5v1A0wNRGDKYwxAVHMisQ3xSuTqELMLRCfuv6iMHzJRIu_RSI7Co0aAnOIEALw_wcB)
| SMA Antenna | 2 | Included In Amazon <br> [Digikey](https://www.digikey.com/en/products/detail/raltron-electronics/RST-W2-P-110-SMA-H/10246280?gclsrc=aw.ds&gad_source=1&gad_campaignid=24611203830&gbraid=0AAAAADrbLlg8ZRvZI1nv_4tYWD0f7Vtn5&gclid=Cj0KCQiA0JPZBhDlARIsABD51_HYc1E7dye5lQ_3ZYvQxiC4b0JKwyM0Iho3Quk8FZH0XuJ30QQ9s_MaAvGzEALw_wcB)
| 6v 1:48 TT Motor | 2 | [Amazon](https://www.amazon.com/dp/B096ZZHJW9?plpRedirect=mhFallback&ref=clp_hp_h_pc) <br> [DigiKey](https://www.digikey.com/en/products/detail/adafruit-industries-llc/3777/8687221?gclsrc=aw.ds&gad_source=1&gad_campaignid=20678579980&gbraid=0AAAAADrbLliGOqtedFOJur8IoSI0B0bp0&gclid=Cj0KCQiAw8TYBhCLARIsAORGCx5dE0AVMRCLLtgRFLRBBgPjLWrwSFzM_8Ue2leZ3agApE0CTWk6TkEaAgjaEALw_wcB) <br> [Adafruit](https://www.adafruit.com/product/3777?gad_source=1&gad_campaignid=23986111167&gbraid=0AAAAADx9JvTqJmQmO4U90seUecuKBt1ZJ&gclid=Cj0KCQiAw8TYBhCLARIsAORGCx7K-MYBzNrF2r85GGAAOAjviWo3vj9x4OZHRiu2zAm8JhOF9qDjWGgaAg_QEALw_wcB)
| L298N Motor Driver | 1 | [Amazon](https://www.amazon.com/dp/B0CR6BX5QL?plpRedirect=mhFallback&ref=clp_hp_h_pc)
| M3 Nuts | 17 | [Amazon Set](https://www.amazon.com/TOOINKCV-Washers-Stainless-Assortment-Threaded/dp/B0DCKC2PGX/ref=sr_1_11?channelId=500&clpRedir=Y&dib=eyJ2IjoiMSJ9.sBIsfZshrMHlyhzbwz6zj-urA7GrGZhvM3fh7U9ppxgZKvIx3qvXB2oegbhuR9etTbdEbo9k-E5_EMt0o5UYv8RTCuMQksI1Xqm-aQHCT7KfDtzlVAIlnAZizCtcwy63iN65_RXYxXO5wF56uYOSMTzvjVxgbRaKdZBMY1EqBRpj_cvsdtCnBbuFi02DIOdiecZKuzAOngOnDXKd_w4vM0yfMfnWyZo19zHZ5UXaxpM.G7bUAI2NsrhzIoOEaCSgEcK56f8Gl9uXeaoHAUEi5ZE&dib_tag=se&keywords=m3%2Bbolt%2Bkit&plpRedirect=mhFallback&qid=1797636138&sr=8-11&th=1)
| 30mm M3 Bolt | 6 | Included in Amazon
| 18mm M3 Bolt | 7 | Included in Amazon
| 10mm M3 Bolt | 3 | Included in Amazon
| F-F Jumper Cables | 6 | [Amazon](https://www.amazon.com/Elegoo-EL-CP-004-Multicolored-Breadboard-arduino/dp/B01EV70C78/ref=sr_1_1_sspa?channelId=500&clpRedir=Y&dib=eyJ2IjoiMSJ9.tjHxIQLJsk16_0YVtUGN6TXawcnUtVG6TrwCqnjaFDJwkFGoV1DZ7iKVrSMofERjVHSuL2h6uofs7yLjefc6g4N5Yu3MfWI_sRTEeK_nj0UyFmrV8hHnGH3tsiPuyudvw3f4tbUdFgocHMHfp6EJUSkgQ27TieLv1fkpX2oo9dSkHH29b-Qqyy41DdW58fOd70WV9dX6VJP7_gNp6R62VD9IuAOUqJQAbf5ujzBAn2Q.H9CosCYHD_7G3snJTrZB5XpVcNWFWXpHrxg-bekR_sw&dib_tag=se&keywords=jumper+cables&plpRedirect=mhFallback&qid=1797636283&refinements=p_85%3A2470955011&rps=1&sr=8-1-spons&sp_csd=d2lkZ2V0TmFtZT1zcF9hdGY&psc=1) <br> [Digikey](https://www.digikey.com/en/products/detail/adafruit-industries-llc/1950/6827084?gclsrc=aw.ds&gad_source=1&gad_campaignid=24316524447&gbraid=0AAAAADrbLlhl_M8ADtnjc7i1Pvmc7gpsy&gclid=Cj0KCQiA0JPZBhDlARIsABD51_EKVh579SCCR9MH36e2akrpwXiXCkHZhutZYyrUP4IaGAPb58kom2IaArCvEALw_wcB) <br> [Adafruit](https://www.adafruit.com/product/1951)
| M-F Jumper Cables | 2 | Included in Amazon <br> [Digikey](https://www.digikey.com/en/products/detail/adafruit-industries-llc/1954/6827087?gclsrc=aw.ds&gad_source=1&gad_campaignid=24445283752&gbraid=0AAAAADrbLlhenuc11idlLw7XfmcHPhAg-&gclid=Cj0KCQiA0JPZBhDlARIsABD51_E_idgLT3lOTFL5D7spEZc2KS4QP9kz_8JrpIzTAytjnN-GI1KQIEUaAlEREALw_wcB) <br> [Adafruit](https://www.adafruit.com/product/1953)
| MP2307 5v Step-Down Converter | 1 | [Amazon](https://www.amazon.com/dp/B09WKCBXKK?plpRedirect=mhFallback&ref=clp_hp_h_pc) <br> [Adafruit](https://www.adafruit.com/product/1385?gad_source=1&gad_campaignid=23986111167&gbraid=0AAAAADx9JvTqJmQmO4U90seUecuKBt1ZJ&gclid=Cj0KCQiAw8TYBhCLARIsAORGCx7Hw0LR0gSnR2kwkV6N0nPnwL5uHD4l5a7YPl2Bw6PxSu-NxS4f_C4aAl4LEALw_wcB)
| 2s LiPo Battery | 1 | [Amazon](https://www.amazon.com/dp/B0DYCR47GW?plpRedirect=mhFallback&ref=clp_hp_h_pc)
| JST to Open Lead Connector | 1 | [Amazon](https://www.amazon.com/gp/product/B0HFNCZBX7?ref=ppx_pt2_dt_b_prod_image&th=1) <br> [Adafruit](https://www.adafruit.com/product/3814?gad_source=1&gad_campaignid=23986111167&gbraid=0AAAAADx9JvR6YcuEZ8Fb0sZMItavbSmjO&gclid=Cj0KCQiA0JPZBhDlARIsABD51_E0nd3aQcMNq8EG5urFQGzH8vNmk-O8g__KjhZTVXZeWYlUDjoxsGUaAuOSEALw_wcB)
| (optional) 2s LiPo Overdraw Alarm | 1 | [Amazon](https://www.amazon.com/clp/B013U1CP08?lv=shuf&channelId=500&ref_=ppx_yo2ov_dt_b_fed_asin_title)
| (optional) Superglue | 1 |

![Purchased Parts](/images/Purchased%20Parts.webp)


## Tank Assembly 

### 1. (Optional) Superglue the Nuts in Place
You can use superglue to glue the nuts in place to keep them extra captive if you wish; there are 5 on the underside of the body and 9 on the inside.


### 2. Install the Motors, ESP-32, and L298N
Use 4 30mm m3 bolts to secure the TT motors in place. Make sure to place the nuts on the inside of the brackets as shown while installing the motors with the wires facing the wall because the motors keep them captive.

![TT Motor](/images/TT%20Motor%20and%20Captive%20Nut.webp)

Place the SMA connector onto the ESP-32 (Not Shown) and gently but firmly press the ESP-32 into place. It should snap into place with just a little force.
Then use 2 10mm m3 bolts and nuts to secure the L298N to the body

![Full Component Install](/images/TT%20Motor,%20ESP-32,%20and%20L298N.webp)

### 3. Attach Wires

Attach the wires as shown in these diagrams:

![Wiring Diagram](/images/Wiring%20Diagram.png)
![Breadboard](/images/Breadboard.png)

It should look like this (communication wires not pictured for clarity):

![wiring](/images/Wiring.webp)


### 4. Build Tracks
Take 2 track pieces, line up the male and female ends, and firmly but gently press a track pin through both tracks. They should look like this:

![Single Track Segment](/images/Single%20Track.webp)

Do this until you have made two 29-piece tracks that look like this:

![Full Track](/images/Full%20Track.webp)

### 5. Assemble and Attach Side Skirts
Wrap a completed track around a front and rear wheel. Then, put the weels onto a side skirt.

![Single Side Skirt](/images/Single%20Side%20Skirt.webp)

Use one 30mm and 18mm m3 bolt to attach the side skirt to the body


Repeat for the other side. Note: the side skirt with a hole on it goes onto the side of the body with vents on it.
![Both Side Skirts](/images/L%20and%20R%20Side%20Skirts.webp)


### 6. Insert and Connect Battery
Insert the battery into the port onto the side and connect the JST connectors. Make sure that your battery is properly charged before using it. You can use a voltage monitor/alarm or a smart charger for this.
The on board LED on the L298N should light up

![Battery](/images/Battery.webp)


### 7. Testing
Attach the SMA antenna to the connector
Disconnect the GND and 5v pins from the ESP-32 and plug the ESP-32 into a computer; never power the board from the battery and the USB port.
Either hold the car by the body or raise it so the tracks are not touching anything before flashing and running [Test.ino](/firmware/Test/Test.ino). The tank will wait for 5 seconds before moving forward for 5 seconds

### 8. Flash Code
Flash [receiver.ino](/firmware/Reciever/Reciever.ino) to the ESP-32. It will print the board's MAC adress to 115200 serial. Write the MAC adress down for later. Then disconnect the usb and reconnect the GND and 5v pins.

### 9. Install the roof
Insert the USB cover to the port outside of the base next to the ESP-32's USB port and screw it in with a 10mm m3 bolt and a nut.
![SMA Antenna](/images/SMA%20Antenna.webp)
Insert the female SMA connector into the port on the inside of the roof and screw the male terminal onto the outside of the roof. Then use 4 18mm m3 bolts and nuts to fix the roof to the body while keeping the wires inside.
![hero](/images/Hero.webp)
The tank is done!
## Case Assembly

### Install ESP-32 and Cover
Insert the female SMA connector into the port on the back of the case and screw the antenna onto the outside
Attach the IPEX connector to the ESP-32 and firmly but gently press the ESP-32 into place. It should snap in with a little force. 
Use an 18mm m3 bolt and nut to attach the case cover to the case.
![ESP-32 Case](/images/ESP-32%20Case.webp)

### Flash Code.
Open [Sender.ino](/firmware/Sender/Sender.ino) and edit this line to match the reciever's MAC adress from earlier:

`uint8_t receiverAddress[] = {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF};`

Flash [Sender.ino](/firmware/Sender/Sender.ino) to the ESP-32, then power on the tank.  

The board should be printing this to 115200 serial:

`Last Packet Send Status: Stop`

The sender is done!
## Control Software

### Download and configure a Serial Monitor
You will need a serial terminal that allows you to turn off local line editing. The one I used is PuTTY. You will need to turn off local line editing and local echo. Then, select your serial port and set the rate to 115200 baud.
### (optional) Configure your Keyboards repeat Delay
The tank works with standard keyboard repeat delay, but it stutters because keyboards take some time to recognize a held-down key. For the smoothest control, download a program that allows you to alter your keyboard's repeat delay to be less than 50ms. I used FilterKeys for this.
## Operation
SAFETY NOTE: Always make sure that your lipo battery is properly charged before and during operation or else the battery will be damaged. Recharging a damaged LiPo is a fire hazard.

First, power on the tank with the battery before plugging in the sender to your computer.
Open up your configured serial terminal.

It should say this: 

`Last Packet Send Status: Stop`

Then, use the wasd keys to drive the tank around!


