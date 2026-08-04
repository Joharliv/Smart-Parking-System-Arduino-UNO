<div align="center">

#  Smart Parking System

### IoT-Based Automated Parking Management System

<p align="center">

<img src="https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=arduino&logoColor=white"/>

<img src="https://img.shields.io/badge/ESP8266-NodeMCU-blue?style=for-the-badge"/>

<img src="https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white"/>

<img src="https://img.shields.io/badge/ThingSpeak-FF6F00?style=for-the-badge"/>

<img src="https://img.shields.io/badge/IoT-Enabled-success?style=for-the-badge"/>

</p>

<p align="center">

<img src="https://img.shields.io/badge/Status-Completed-success?style=flat-square"/>

<img src="https://img.shields.io/badge/Open%20Source-Yes-blue?style=flat-square"/>

<img src="https://img.shields.io/badge/Platform-Arduino-orange?style=flat-square"/>

</p>

</div>

---

# 📖 About

The **Smart Parking System** is an IoT-based parking management solution that automates vehicle entry, parking slot monitoring, and cloud-based data visualization.

The system uses an **Arduino UNO**, **IR sensors**, **servo motor**, and **16×2 LCD** to monitor parking availability. A **NodeMCU (ESP8266)** uploads live parking data to **ThingSpeak**, allowing users to monitor parking slots remotely.

---

# ✨ Features

- 🚗 IR Sensor-Based Vehicle Detection
- 🚪 Automatic Gate Control using Servo Motor
- 📺 Live Parking Slot Count on 16×2 LCD
- ☁️ Real-Time Data Upload to ThingSpeak
- 📡 Wi-Fi Communication using ESP8266 NodeMCU
- 📁 Separate Arduino & NodeMCU Programs
- 💰 Low-Cost Hardware Implementation
- 🏫 Suitable for Colleges, Malls & Residential Parking

---

# 🛠️ Hardware Components

| Component | Quantity |
|-----------|:--------:|
| 🟦 Arduino UNO | 1 |
| 📶 ESP8266 NodeMCU | 1 |
| 📡 IR Sensors | 2 |
| ⚙️ Servo Motor | 1 |
| 📺 16×2 LCD with I2C | 1 |
| 🔌 Breadboard | 1 |
| 🔗 Jumper Wires | As Required |
| 🔋 USB Cable | 1 |

---

# ⚙️ Technologies Used


| Technology | Purpose |
|------------|---------|
| 🟦 Arduino UNO | Main Controller |
| 📶 ESP8266 NodeMCU | Wi-Fi Communication |
| ☁️ ThingSpeak | Cloud Data Monitoring |
| ⚙️ Servo Motor | Gate Automation |
| 📡 IR Sensors | Vehicle Detection |
| 📺 LCD (I2C) | Slot Display |
| 💻 Arduino IDE | Programming |


---

# 📂 Project Structure

```text
Smart-Parking-System/
│
├── SMART_PARKING_ARDUINO.ino
├── NODE_MCU.ino
└── README.md
```

---

# 🔄 System Workflow

```text
Vehicle Arrives
        │
        ▼
IR Sensor Detects Vehicle
        │
        ▼
Servo Gate Opens
        │
        ▼
Parking Slot Count Updates
        │
        ▼
LCD Displays Available Slots
        │
        ▼
NodeMCU Sends Data
        │
        ▼
ThingSpeak Dashboard Updates
```

---

# 🔌 Circuit Overview

| Device | Function |
|--------|----------|
| 📡 IR Sensor 1 | Detects Vehicle Entry |
| 📡 IR Sensor 2 | Detects Vehicle Exit / Slot Availability |
| ⚙️ Servo Motor | Controls Entry Gate |
| 📺 LCD Display | Shows Available Parking Slots |
| 📶 NodeMCU | Uploads Data to ThingSpeak |

---

# ☁️ ThingSpeak Integration

The **NODE_MCU.ino** program connects the ESP8266 to Wi-Fi and uploads the **available parking slot count** to your **ThingSpeak Channel** using your API Key.

This enables users to monitor parking availability remotely from a mobile phone or computer through the ThingSpeak dashboard.

---

# 🚀 Getting Started

### 1️⃣ Open the Project

Open the **SMART_PARKING_ARDUINO** project folder in the Arduino IDE.

### 2️⃣ Install Required Libraries

- LiquidCrystal_I2C
- Servo
- SoftwareSerial
- ESP8266 Board Package
- ThingSpeak Library

### 3️⃣ Connect Hardware

- Connect Arduino UNO
- Connect NodeMCU (ESP8266)
- Connect IR Sensors
- Connect LCD Display
- Connect Servo Motor

> **Note:** Power the NodeMCU separately if required.

### 4️⃣ Upload Programs

Upload:

- ✅ `SMART_PARKING_ARDUINO.ino` → Arduino UNO
- ✅ `NODE_MCU.ino` → ESP8266 NodeMCU

### 5️⃣ Monitor Data

Open your **ThingSpeak Dashboard** to view live parking slot updates.

---

# 💡 Applications

- 🏫 College Parking
- 🛍️ Shopping Malls
- 🏢 Office Buildings
- 🏠 Residential Parking
- 🚗 Smart City Projects

---



# 📄 License

This project is intended for **educational and learning purposes**. You are welcome to use, modify, and extend it for academic or personal projects.

---

<div align="center">

### ⭐ If you found this project useful, consider giving it a star!

**Built with ❤️**

</div>
