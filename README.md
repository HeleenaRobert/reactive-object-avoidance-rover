# Reactive Object Avoidance Rover

![Arduino](https://img.shields.io/badge/Microcontroller-Arduino-blue?logo=arduino)
![License](https://img.shields.io/badge/License-MIT-green)
![Status](https://img.shields.io/badge/Status-Active-success)
![PRs Welcome](https://img.shields.io/badge/PRs-Welcome-orange)
[![Made by Heleena Robert](https://img.shields.io/badge/Made%20by-Heleena%20Robert-8A2BE2?style=flat-square)](https://github.com/HeleenaRobert)

![Project Banner](assets/banner.png)

An Arduino-based two-wheeled rover designed to detect obstacles and avoid them reactively. This project has **two progressive versions**—from a simple ultrasonic-based avoidance system to an enhanced servo-scanning variant with LED indicators.

---

## 🚗 Project Overview

This project demonstrates **reactive obstacle avoidance** for mobile robots using Arduino.  

- **Version 1 (v1):** Basic ultrasonic detection & simple reaction logic.  
- **Version 2 (v2):** Directional scanning with a servo motor and LED alert.

These versions build upon each other, making this repo beginner-friendly while also showcasing a clear path to enhancement.

---

## 🔧 Versions

### **v1: Ultrasonic Avoidance**

- **Description:**  
  Uses an ultrasonic sensor to detect obstacles within a threshold and executes basic stop-turn-forward behavior.
- **Key Features:**
  - Simple forward movement and right-turn avoidance.
  - Ideal as a beginner entry point.
- **System Workflow:**

  ![v1 Workflow](assets/workflow_v1.png)

---

### **v2: Servo Scan Avoidance**

- **Description:**  
  Adds a servo-mounted ultrasonic sensor to scan left/right and choose optimal avoidance paths, with an LED alert.
- **Key Features:**
  - Servo scanning to detect free paths.
  - LED indicator when obstacle is detected.
  - More intelligent obstacle response.
- **System Workflow:**

  ![v2 Workflow](assets/workflow_v2.png)

---

## 🛠️ Hardware Requirements

- Arduino Uno (or compatible)
- Adafruit Motor Shield (AFMotor library compatible)
- Ultrasonic sensor (HC-SR04)
- DC motors (x2) with wheels and chassis
- Servo motor (for v2)
- LED (for v2)
- Breadboard and jumper wires
- 9V battery or external power source

---

## 💻 Software Requirements

- **Arduino IDE** (latest version)
- Libraries:
  - [AFMotor](https://github.com/adafruit/Adafruit-Motor-Shield-library)
  - [Servo](https://www.arduino.cc/en/reference/servo) *(v2 only)*

Install libraries via **Arduino IDE → Sketch → Include Library → Manage Libraries**.

---

## ▶️ How to Run

1. Clone this repository:

   ```bash
   git clone https://github.com/HeleenaRobert/reactive-object-avoidance-rover.git
   ```

2. Open Arduino IDE and load the `.ino` file from `v1_ultrasonic/` or `v2_servo_scan/`.
3. Select **Board: Arduino Uno** and correct **Port**.
4. Upload the code and power the rover.
5. Watch it avoid obstacles autonomously!

---

## 📂 Repository Structure

```Structure
reactive-object-avoidance-rover/
│
├── assets/
│   ├── banner.png
│   ├── v1_bot.png
│   ├── v2_bot.png
│   ├── workflow_v1.png
│   └── workflow_v2.png
│
├── v1_ultrasonic/
│   └── ultrasonic_avoidance/
│       └── ultrasonic_avoidance.ino
│
├── v2_servo_scan/
│   └── servo_scan_avoidance/
│       └── servo_scan_avoidance.ino
│
├── README.md
├── requirements.txt
├── LICENSE
└── .gitignore
```

---

## 📷 Visual Example

| Ultrasonic Avoidance Sample | Servo Scan Avoidance Sample |
|---------------------|------------------|
| ![V1 Bot Example](assets/v1_bot.png) | ![V2 Bot Example](assets/v2_bot.png) |

![AI Generated](https://img.shields.io/badge/AI%20Generated-%23CC5500?style=flat&logoColor=black&labelColor=CC5500&color=CC5500)

---

## 🔮 Next Steps

This project lays the foundation for an **FSM-based Object Avoidance Rover** (Part 2), adding state machines, Bluetooth logging, and hybrid control.

[FSM-based Object Avoidance Rover](https://github.com/HeleenaRobert/fsm-object-avoidance-rover.git)

---

## 📝 License

This project is licensed under the [MIT License](LICENSE).

---

## 👩‍💻 Author

Developed by [Heleena Robert](https://github.com/HeleenaRobert).
