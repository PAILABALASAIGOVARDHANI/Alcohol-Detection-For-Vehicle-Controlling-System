<<<<<<< HEAD
# 🚗 Alcohol Detection for Vehicle Controlling System

An **Arduino UNO-based Embedded System** that detects alcohol using an **MQ-3 Alcohol Sensor** and automatically blocks the vehicle engine through a relay. The system enhances road safety by preventing vehicle operation when alcohol is detected. A **16×2 I2C LCD** displays the alcohol level and system status, while an LED and buzzer provide visual and audible alerts.

---

## 📌 Project Objectives

- Detect alcohol using an MQ-3 sensor.
- Prevent vehicle ignition when alcohol is detected.
- Display real-time alcohol level on an LCD.
- Alert the user using a buzzer and LED.
- Improve road safety using embedded technology.

---

## ✨ Features

- Real-time alcohol detection
- Automatic engine blocking
- LCD status display
- Buzzer warning
- LED indication
- Easy-to-use embedded system
- Low-cost safety solution

---

## 🛠 Hardware Components

- Arduino UNO
- MQ-3 Alcohol Sensor
- 16×2 I2C LCD
- Relay Module
- DC Motor
- LED
- Buzzer
- Breadboard
- Jumper Wires
- USB Cable

---

## 💻 Software Requirements

- Arduino IDE
- Embedded C/C++
- Wire Library
- LiquidCrystal_I2C Library

---

## 🔌 Circuit Connections

| Component | Arduino Pin |
|-----------|-------------|
| MQ-3 Sensor | A0 |
| LED | D3 |
| Relay | D4 |
| Buzzer | D5 |
| LCD SDA | A4 |
| LCD SCL | A5 |

---

## ⚙️ Working Principle

1. The MQ-3 sensor detects alcohol concentration.
2. Arduino continuously reads the sensor value.
3. The LCD displays the alcohol level.
4. If the alcohol level exceeds the threshold:
   - LED turns ON.
   - Buzzer sounds.
   - Relay blocks the engine.
5. When the alcohol level returns to normal:
   - LED turns OFF.
   - Buzzer turns OFF.
   - Engine resumes operation.

---

## 📂 Project Structure

```
Alcohol-Detection-For-Vehicle-Controlling-System/
│
├── Alcohol_detection.ino
├── README.md
├── Alcohol_detection.png
├── Ckt_diagram.jpg
├── Alcohol_detection_code.png
└── Images/
```

---

## 📸 Project Images

### Prototype

Upload your hardware prototype image here.

### Circuit Diagram

Upload the circuit diagram here.

### Arduino Code

Upload a screenshot of the Arduino code here.

---

## 🚀 Installation

1. Clone this repository.

```bash
git clone https://github.com/YOUR_USERNAME/Alcohol-Detection-For-Vehicle-Controlling-System.git
```

2. Open the project in Arduino IDE.

3. Install the **LiquidCrystal_I2C** library.

4. Connect all components according to the circuit diagram.

5. Upload the code to Arduino UNO.

---

## 🎯 Applications

- Vehicle Safety Systems
- Driver Monitoring
- Smart Transportation
- Automotive Electronics
- Embedded Systems Learning

---

## 🚀 Future Enhancements

- GPS Vehicle Tracking
- GSM SMS Alerts
- IoT Cloud Monitoring
- Mobile Application
- RFID Authentication
- Fingerprint Authentication

---

## 🛠 Skills

- Arduino UNO
- Embedded Systems
- Embedded C
- Electronics
- Sensor Interfacing
- Circuit Design
- Relay Module
- LCD Interfacing
- Hardware Prototyping
- Problem Solving

---

## 👩‍💻 Author

**Pyla Nandhini**

B.Tech Student | Embedded Systems Enthusiast

GitHub: https://github.com/YOUR_USERNAME

LinkedIn: https://www.linkedin.com/in/YOUR_LINKEDIN_USERNAME

---

## 📄 License

This project is developed for educational and academic purposes.
=======
# Alcohol-Detection-For-Vehicle-Controlling-System
An Arduino UNO-based embedded system that detects alcohol using an MQ-3 sensor and automatically blocks the vehicle engine through a relay while providing LCD status updates, LED indication, and buzzer alerts to improve road safety
>>>>>>> 78371b6c284648580a3d625cf195d1f80f2771e4
