# ESP32-C3 MPU6050 Flight Simulator ✈️

A motion-controlled browser flight simulator built using an **ESP32-C3** and an **MPU6050 accelerometer and gyroscope**.

Tilt the sensor board with your hand to control the aircraft in the browser. No traditional keyboard flight controls are needed.

## 🔧 Hardware Required

- ESP32-C3 mini development board with USB-C
- MPU6050 motion sensor module
- Mini breadboard
- Male-to-male jumper wires
- USB-C data cable

## 🔌 Wiring Connections

| MPU6050 | ESP32-C3 |
|---|---|
| VCC | 3.3V |
| GND | GND |
| SDA | SDA GPIO (see your firmware) |
| SCL | SCL GPIO (see your firmware) |

**Note:** ESP32-C3 board pin assignments can vary. Use the GPIO pins configured in the firmware.

## 💻 Software

- Arduino IDE
- ESP32 board support package
- Required libraries used by the firmware
- A modern web browser

## 🚀 Getting Started

1. Download or clone this repository.
2. Open the firmware `.ino` file in Arduino IDE.
3. Select your ESP32-C3 board and the correct COM port.
4. Upload the firmware to the board.
5. Open the HTML game file using the instructions provided in the game section.
6. Connect the board to the game.
7. Calibrate the motion sensor and start flying!

## 🎮 Controls

Tilt the ESP32-C3 + MPU6050 board to control the aircraft.

Keep the board in its neutral position during calibration.

## ⚠️ Notes

- Use a USB-C data cable, not a charge-only cable.
- Check the SDA and SCL GPIO assignments before connecting the sensor.
- Your ESP32-C3 board may look different from the one shown in my video.

## ✈️ Build It. Fly It. Share It.

If you build this project, share your creation and tag me!

**Created by [MrNawaz](https://github.com/MrNawaz)**
