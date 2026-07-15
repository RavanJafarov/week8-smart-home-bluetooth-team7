# 🏠 Week 8 - Smart Home using HC-06 Bluetooth
### Team 7 | EEC3612 Embedded Systems Lab

![Arduino](https://img.shields.io/badge/Arduino-UNO-blue)
![Bluetooth](https://img.shields.io/badge/Bluetooth-HC--06-0082FC)
![Python](https://img.shields.io/badge/Python-3.9+-green)
![IoT](https://img.shields.io/badge/IoT-SmartHome-orange)

---

## 👥 Team Members

| Name | Role |
|------|------|
| **Ravan Jafarov** | Team Leader, Hardware setup |
| Azar Aslanov | Hardware (LED circuit) |
| Riad Alizada | Arduino code development |
| Hasan Aliyev | Python serial control |

📅 **Date:** 30.10.2025  
🎓 **Professor:** Kim Deokhwan  
🛠️ **LA:** Rasim Mahmudov

---

## 🎯 Objective

Design and implement a **mini smart home system** controlled wirelessly via **Bluetooth communication** using the HC-06 module and Arduino Uno. The lamps (LEDs) can be controlled by:

1. 📱 **Android App** through Bluetooth commands
2. 💻 **Python script** using `pyserial` library

---

## 🔧 Components Used

| Component | Quantity | Description |
|-----------|----------|-------------|
| Arduino Uno | 1 | Main microcontroller board |
| HC-06 Bluetooth module | 1 | Wireless communication |
| LEDs | 8 | Represent smart home lamps |
| Resistors (220Ω) | 8 | Current-limiting |
| Breadboard | 1 | For prototyping |
| Jumper wires | ~13 | For connections |

---

## 📂 Project Structure

```
week8-smart-home-bluetooth-team7/
├── README.md
├── arduino_code/
│   └── smart_home.ino
├── python_control/
│   └── serial_control.py
└── images/
    ├── circuit.jpg
    ├── android_app.jpg
    └── demo.jpg
```

---

## 📖 Command Table

| Command | Action |
|---------|--------|
| `1` – `8` | Turn ON individual lamp (LED 1–8) |
| `A` – `H` | Turn OFF individual lamp (LED 1–8) |
| `9` | Turn ON all lamps |
| `I` | Turn OFF all lamps |

---

## 🔌 Circuit Setup

- **Pins 2–9** on Arduino → 8 LEDs (with 220Ω resistors)
- **Pin 0 (RX)** and **Pin 1 (TX)** → HC-06 module
- **HC-06 baud rate:** 9600
- **Common ground** shared between Arduino and HC-06

---

## 💻 Arduino Code

👉 See [`arduino_code/smart_home.ino`](arduino_code/smart_home.ino)

### Key Features
- `Serial.begin(9600)` → Bluetooth baud rate
- `char val = Serial.read()` → reads incoming Bluetooth data
- `if (val == '1') digitalWrite(2, HIGH)` → turns LED1 ON
- Continuous loop for real-time control

---

## 📱 Bluetooth App Control

1. Download **"Bluetooth Controller – 8 Lamp"** Android app
2. Pair phone with **HC-06** via Bluetooth settings
3. Connect and use buttons:
   - `1` → LED 1 ON
   - `A` → LED 1 OFF
   - `9` → All LEDs ON
   - `I` → All LEDs OFF

---

## 🐍 Python Serial Control

👉 See [`python_control/serial_control.py`](python_control/serial_control.py)

### How to Run

1. Install pyserial:
   ```bash
   pip install pyserial
   ```
2. Run the script:
   ```bash
   python serial_control.py
   ```
3. Type commands: `1-9`, `A-I`, or `exit` to quit

### Example
```
> 1
Sent: 1
> 9
Sent: 9
> I
Sent: I
> exit
```

---

## 📊 Results

✅ Android App successfully controlled all 8 LEDs  
✅ Python script sent commands via serial  
✅ No delay or connection loss observed  
✅ Simulated a basic home automation environment  

---

## 💡 Discussion & Improvements

This experiment demonstrated:
- Wireless serial communication between Arduino and external devices
- Control of multiple outputs using character commands
- Integration of hardware + software layers
- Practical example of **IoT-based Smart Home** systems

### Possible Improvements
- 🌡️ Add sensor feedback (temperature, light, etc.)
- 🔄 Use two-way communication to display LED states on app
- 📶 Replace HC-06 with Wi-Fi module (ESP32/ESP8266) for Internet connectivity

---

## 📝 Conclusion

A Bluetooth-controlled Smart Home prototype was implemented successfully. Both mobile and Python interfaces controlled LEDs effectively, proving that **Arduino + HC-06** is a simple yet powerful setup for basic wireless automation.

---

## 📄 License
Educational project for EEC3612 Embedded Systems course.
