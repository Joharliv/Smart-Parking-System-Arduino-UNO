Smart Parking System 

This project is a Smart Parking System built using Arduino UNO, IR sensors, LCD display, servo motor, and NodeMCU (ESP8266) for cloud data upload to ThingSpeak.
It automatically detects vehicle entry, updates available parking slots, opens/closes the gate using a servo motor, and sends real-time parking data to the cloud.

• Features

1.	IR sensor–based vehicle detection

2.	Automatic gate control using servo motor      

3.	Live slot count on 16x2 LCD display

4.	Data upload to ThingSpeak using ESP8266 (NodeMCU)

5.	Two Arduino files included

        •SMART_PARKING_ARDUINO.ino (main logic)

        •NODE_MCU.ino (ThingSpeak communication)

6.	Easy to use, low-cost hardware setup

7.	Works for colleges, malls, and home parking systems


• Hardware Required

1.	Arduino UNO

2.	ESP8266 NodeMCU (for WiFi + ThingSpeak data upload)

3.	IR Sensors (2)

4.	Servo Motor

5.	16x2 LCD with I2C module

6.	Jumper wires

7.	Breadboard 

8.	USB Cable for Arduino


⦁	Circuit Overview

1.	IR Sensor 1 → Detects entry

2.	IR Sensor 2 → Detects exit / slot availability

3.	Servo → Controls entry gate

4.	LCD → Displays remaining parking slots

5.	NodeMCU → Sends data to ThingSpeak channel


⦁	ThingSpeak Integration

The NodeMCU file (NODE_MCU.ino) sends:

Available Slots to your ThingSpeak Channel using API keys.

This helps you view parking data on your mobile or PC in real time.

⦁	Code Structure

SMART_PARKING_ARDUINO/
│── SMART_PARKING_ARDUINO.ino   → Core parking logic
│── NODE_MCU.ino                → WiFi + ThingSpeak communication


⦁	How to Run This Project

1.	Open the project folder

2.	The folder name must be: SMART_PARKING_ARDUINO

3.	 Open SMART_PARKING_ARDUINO.ino in Arduino IDE

4.	 Install Required Libraries :

•LiquidCrystal_I2C

•Servo

•SoftwareSerial

•ESP8266 NodeMCU

•ThingSpeak

5.	 Connect Arduino + NodeMCU properly

6.	Power the NodeMCU separately if required

7.	 Upload Arduino Code

8.	Upload SMART_PARKING_ARDUINO.ino to Arduino UNO.

9.	Upload NODE_MCU.ino to NodeMCU.

10.	 Check ThingSpeak Dashboard

11.	You will see live parking data updating every few seconds.


⦁	License

This project is free to use for learning and educational purposes.
