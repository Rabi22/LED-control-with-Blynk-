# 🚀 LED Control with Blynk – Arduino Nano ESP32

<div align="center">

![Arduino](https://img.shields.io/badge/Arduino-Nano%20ESP32-00979D?style=for-the-badge&logo=arduino)
![ESP32](https://img.shields.io/badge/ESP32-WiFi%20%2B%20Bluetooth-E7352C?style=for-the-badge&logo=espressif)
![Blynk](https://img.shields.io/badge/Blynk-IoT-23C48E?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-blue?style=for-the-badge)

### IoT-Based Smart LED Control System using Arduino Nano ESP32 and Blynk Cloud

Control an LED remotely from anywhere using the Blynk mobile application over Wi-Fi.

</div>

---

# 📌 Overview

This project demonstrates a simple yet powerful IoT application using the **Arduino Nano ESP32** and the **Blynk IoT Platform**.

The ESP32 connects to a Wi-Fi network and communicates with the Blynk cloud server. Users can remotely control an LED using a button widget inside the Blynk mobile application.

This project is ideal for:
- Beginners learning IoT
- ESP32 practice projects
- Home automation basics
- Blynk cloud integration
- Hybrid ESP32 practice projects

---

# ✨ Features

- 📱 Remote LED ON/OFF control
- 🌐 Wi-Fi based communication
- ☁️ Real-time Blynk cloud synchronization
- ⚡ Fast ESP32 performance
- 🔌 Simple hardware setup
- 🧠 Beginner-friendly architecture

---

# 🛠 Hardware Requirements

| Component | Quantity |
|---|---|
| Arduino Nano ESP32 | 1 |
| LED | 1 |
| 220Ω Resistor | 1 |
| Breadboard | 1 |
| Jumper Wires | Few |
| USB Type-C Cable | 1 |
| Wi-Fi Connection | Required |

---

# 💻 Software Requirements

- [Arduino IDE](https://www.arduino.cc/en/software)
- [Blynk IoT Platform](https://blynk.io/)
- ESP32 Board Package
- Blynk Library

---

# 📚 Libraries Used

Install these libraries from the Arduino Library Manager:

```cpp
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
```

---

# 🔌 Circuit Diagram

| Component | Connection |
|---|---|
| LED Positive (+) | D3 |
| LED Negative (-) | GND through 220Ω resistor |

---

# ⚙️ Blynk Setup

## 1️⃣ Create Blynk Account
- Install the Blynk app
- Create an account

## 2️⃣ Create New Template
Copy:
- Template ID
- Template Name
- Auth Token

## 3️⃣ Add Button Widget

Configure:
- **Datastream:** `V0`
- **Mode:** `Switch`

---

# 📂 Project Structure

```bash
LED-control-with-Blynk/
│
├── README.md
└── led_control.ino
```

---

# 🚀 Getting Started

## 1️⃣ Install ESP32 Board Package

Open Arduino IDE:

```text
File → Preferences
```

Add this URL inside:

```text
Additional Boards Manager URLs
```

```text
https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
```

Then install:

```text
esp32 by Espressif Systems
```

---

## 2️⃣ Install Blynk Library

Go to:

```text
Tools → Manage Libraries
```

Search and install:

```text
Blynk
```

---

## 3️⃣ Configure Wi-Fi & Blynk Credentials

Replace these values in the code:

```cpp
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"
```

---

## 4️⃣ Upload the Code

- Connect Arduino Nano ESP32 via USB
- Select board:

```text
Tools → Board → Arduino Nano ESP32
```

- Click Upload

---

# 📱 How It Works

1. ESP32 connects to the Wi-Fi network
2. Device authenticates with Blynk Cloud
3. User presses the button widget in Blynk app
4. Virtual pin `V0` sends data to ESP32
5. ESP32 turns LED ON/OFF accordingly

---

# 🧠 Working Principle

The project uses:
- **ESP32 Wi-Fi capability**
- **Blynk cloud communication**
- **Virtual pin control**
- **GPIO digital output**

The LED state remains synchronized with the mobile application in real time.

---

# 🔥 Future Improvements

- 🏠 Home automation system
- ⚡ Relay module integration
- 🌡 Sensor monitoring dashboard
- 🎙 Voice assistant support
- 📊 Real-time analytics
- 📱 Multi-device control

---

# 📸 Preview

> Add your project images or screenshots here.

Example:

```md
![Project Image](images/project.jpg)
```

---

# ⚠️ Security Note

Do NOT expose:
- Wi-Fi password
- Blynk Auth Token

inside public repositories.

Use:
- `.env`
- config headers
- secrets management

for production-grade IoT projects.

---

# 👨‍💻 Author

## Rabi Pradhan

- GitHub: [Rabi22](https://github.com/Rabi22)

---

# 📄 License

This project is licensed under the MIT License.

---

<div align="center">

### ⭐ If you found this project useful, consider starring the repository.

</div>
