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

### U8g2 Library

1. Open Arduino IDE.
2. Go to Library Manager.
3. Search for "U8g2".
4. Install U8g2 by Oliver Kraus.

### Header Files Used

- `U8g2lib.h` — OLED display control and graphics.
- `Arduino.h` — Built-in Arduino core functions.
- `frames.h` — Animation frame data included in this project.

Arduino.h and frames.h do not require separate library
installation.

## 📂 Project Files

- `.ino` — Main Arduino program.
- `frames.h` — Animation frame data.
- `README.md` — Project documentation.

Keep the Arduino sketch and frames.h in the same folder.

## 🚀 Getting Started

1. Download the repository as a ZIP file.
2. Extract the ZIP file.
3. Open the Arduino sketch in Arduino IDE.
4. Install the ESP32 board package if required.
5. Install the U8g2 library.
6. Connect the OLED display to the ESP32.
7. Select the correct ESP32 board and port.
8. Select Huge APP partition scheme if required.
9. Upload the code.
10. Enjoy the animation!

## 🔧 Troubleshooting

- If the display is blank, check the wiring and I2C address.
- If U8g2lib.h is missing, install the U8g2 library.
- If frames.h is missing, check the project folder.
- If the sketch is too large, try the Huge APP partition
  scheme on a compatible ESP32 board.

## ⚠️ Important Notes

- This project contains visual animation only.
- Audio playback is not included.
- Hardware compatibility may vary.
- Music, lyrics and original artwork belong to their
  respective copyright holders.

## ❤️ Support Us

Enjoyed this project? Give this repository a ⭐.

Recreated it? Tag us on Instagram!
We would love to see your version.

Instagram: [@sh4_robotics](https://www.instagram.com/sh4_robotics/)

---

**SH4 Robotics**

Build • Learn • Innovate 🚀
