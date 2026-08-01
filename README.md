# 🚗 Alcohol Detection for Vehicle Controlling System

A smart safety system that prevents a vehicle from starting if the driver's alcohol level exceeds a predefined threshold. This project uses an alcohol sensor connected to a microcontroller to detect alcohol concentration and control the vehicle's ignition system, helping reduce accidents caused by drunk driving.

---

## 📌 Project Overview

The Alcohol Detection for Vehicle Controlling System is designed to improve road safety by detecting alcohol from the driver's breath before allowing the vehicle to start. If alcohol is detected above the safe limit, the system blocks the engine ignition, activates a buzzer, and displays a warning message.

This project demonstrates the use of embedded systems and sensors for real-world safety applications.

---

## ✨ Features

- 🍺 Detects alcohol using an MQ-3 Alcohol Sensor
- 🚫 Prevents vehicle ignition when alcohol exceeds the threshold
- 🔔 Activates a buzzer for warning
- 💡 LED status indication
- 📟 Displays status on LCD/OLED (optional)
- ⚡ Real-time alcohol monitoring
- 🔒 Enhances road safety
- 💰 Low-cost and easy-to-build system

---

## 🛠️ Technologies Used

### Hardware
- Arduino Uno
- MQ-3 Alcohol Sensor
- Relay Module
- DC Motor (Vehicle Simulation)
- Buzzer
- LED
- Breadboard
- Jumper Wires
- Power Supply
- LCD

### Software
- Arduino IDE
- Embedded C / Arduino Programming
- VS Code (Documentation & Version Control)
- Git & GitHub

---

## 📂 Project Structure

```
Alcohol-Detection-System/
│
├── Arduino_Code/
│   └── alcohol_detection.ino
│
├── Circuit_Diagram/
│   └── Ckt_diagram.jpg
│
├── Images/
│   ├── Ckt_diagram.jpg
│   ├── Alcohol_detection_code.png
│   └── working.png
│
├── Documentation/
│   └── Project_Report.pdf
│
├── README.md
└── LICENSE
```

---

## ⚙️ Working Principle

1. The MQ-3 alcohol sensor continuously monitors the driver's breath.
2. The sensor sends analog values to the Arduino.
3. Arduino compares the sensor value with a predefined threshold.
4. If the alcohol level is below the threshold:
   - Vehicle ignition is enabled.
   - Green LED turns ON.
5. If the alcohol level exceeds the threshold:
   - Engine ignition is disabled.
   - Buzzer sounds.
   - Red LED turns ON.
   - Warning message is displayed.

---

## 🔌 Circuit Components

| Component | Quantity |
|----------|----------|
| Arduino Uno | 1 |
| MQ-3 Alcohol Sensor | 1 |
| Relay Module | 1 |
| DC Motor | 1 |
| Buzzer | 1 |
| LEDs | 2 |
| Breadboard | 1 |
| Jumper Wires | As Required |

---

## 🚀 How to Run

### Step 1
Install the **Arduino IDE**.

### Step 2
Connect all hardware components according to the circuit diagram.

### Step 3
Open the Arduino code (`alcohol_detection.ino`).

### Step 4
Select:
- Board → Arduino Uno
- Correct COM Port

### Step 5
Upload the code to the Arduino.

### Step 6
Power the circuit and test by exposing the MQ-3 sensor to alcohol vapors.

---

## 📸 Project Screenshots

Add your project images inside the **Images** folder.

Example:

```
Images/
│
├── Ckt_diagram.jpg
├── Alcohol_detectin_code.png
└── working.png
```

Then display them:

```markdown
## Setup

![Setup](Images/Ckt_diagram.jpg)

## Working

![Working](Images/Alcohol_detection_code.png)

## Output

![Output](Images/working.png)
```

---

## 🎯 Applications

- Smart Vehicle Safety Systems
- School & College Mini Projects
- Fleet Management
- Public Transport Safety
- Commercial Vehicle Monitoring
- Research and Development

---

## 🌟 Future Enhancements

- GPS Tracking
- GSM SMS Alerts
- Mobile Application Integration
- IoT Cloud Monitoring
- Face Recognition Driver Authentication
- Accident Detection
- Automatic Emergency Notification
- Real-Time Data Logging

---

## 📚 Learning Outcomes

- Arduino Programming
- Sensor Interfacing
- Embedded Systems
- Relay Control
- Real-Time Monitoring
- Vehicle Safety Automation
- Hardware Integration
- Git & GitHub Project Management

---

## 👩‍💻 Author

**Govardhani Paila**

- GitHub:  https://github.com/PAILABALASAIGOVARDHANI
- LinkedIn: https://www.linkedin.com/in/balasaigovardhani-paila

---


# ⭐ Support

If you found this project helpful, please consider:

- ⭐ Starring this repository.
- 🍴 Forking the repository.
- 💡 Suggesting improvements by creating an issue.

---

## 🙏 Acknowledgements

Special thanks to:

- Arduino Community
- Open Source Contributors
- GitHub
- Faculty Members and Mentors

---

### 🚀 Thank You for Visiting this Repository!

If you found this project useful, don't forget to ⭐ Star the repository

