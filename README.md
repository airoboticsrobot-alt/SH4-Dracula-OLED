# SH4-Dracula-OLED 🧛

A music-inspired kinetic typography animation featuring
Dracula by Tame Impala, brought to life on a tiny OLED
display using ESP32.

A creative DIY electronics project by **SH4 Robotics**.

## ✨ Features

- 3D-style kinetic typography
- White text on a black background
- Smooth animated text transitions
- 128 × 64 pixel OLED resolution
- Automatic looping
- No external SD card required

## 🛠️ Components Required

- ESP32 development board
- 0.96-inch SSD1306 I2C OLED display
- Jumper wires
- USB cable
- Breadboard (optional)

## 🔌 Wiring Connections

| OLED Pin | ESP32 Pin |
|----------|-----------|
| VCC      | 3.3V      |
| GND      | GND       |
| SDA      | GPIO 21   |
| SCL      | GPIO 22   |

Default I2C address: `0x3C`

## 📚 Required Libraries

Install these libraries through Arduino IDE:

- Adafruit GFX Library
- Adafruit SSD1306

## 📂 Project Files

- `.ino` — Main Arduino program
- `frames.h` — Animation frame data

Keep both files in the same Arduino project folder.

## 🚀 Getting Started

1. Download the repository as a ZIP file.
2. Extract the ZIP file.
3. Open the Arduino sketch in Arduino IDE.
4. Install the required libraries.
5. Connect the OLED display to the ESP32.
6. Select the correct board and port.
7. Select Huge APP partition scheme if required.
8. Upload the code and enjoy the animation!

## ⚠️ Important Notes

- This project contains visual animation only.
- Audio playback is not included.
- Hardware compatibility may vary.
- Music, lyrics and original artwork belong to their
  respective copyright holders.

## ❤️ Support Us

Enjoyed this project? Give this repository a ⭐.

Recreated it? Tag us on Instagram!

Instagram: [@sh4_robotics](https://www.instagram.com/sh4_robotics/)

---

**SH4 Robotics**

Build • Learn • Innovate 🚀
