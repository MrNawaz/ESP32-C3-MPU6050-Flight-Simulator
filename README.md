# ESP32-C3 MPU6050 Flight Simulator ✈️

A motion-controlled browser flight simulator built using an ESP32-C3 and MPU6050 motion sensor.

Control an aircraft in a browser game by physically tilting the sensor board. The ESP32-C3 reads the motion data and sends real-time roll and pitch values to your computer through USB Serial.

## 🔧 Hardware Required

- ESP32-C3 Mini development board (USB-C)
- MPU6050 motion sensor module
- Mini breadboard
- Male-to-male jumper wires
- USB-C data cable

## 🔌 Wiring Connections

| MPU6050 | ESP32-C3 |
|---|---|
| VCC | 3.3V |
| GND | GND |
| SDA | GPIO 4 |
| SCL | GPIO 5 |

## 💻 Software Required

- Arduino IDE
- ESP32 board support in Arduino IDE
- Web browser supporting the game's serial connection method

The firmware uses the Arduino `Wire` library for I2C communication with the MPU6050.

## 🚀 Getting Started

### 1. Upload ESP32 Firmware

1. Download this repository.
2. Open the `.ino` firmware file in Arduino IDE.
3. Select your ESP32-C3 board.
4. Select the correct COM port.
5. Upload the firmware.
6. Open Serial Monitor at **115200 baud** to verify sensor readings.

The ESP32 sends roll and pitch values continuously over USB Serial.

### 2. Run the Flight Simulator

1. Open the HTML game file using the instructions provided by the project.
2. Connect your ESP32-C3 to your computer using a USB data cable.
3. Select the ESP32 serial connection in the game, if prompted.
4. Calibrate the sensor in its neutral position.
5. Start playing by tilting the board!

## 🎮 How It Works

1. MPU6050 measures acceleration and angular velocity.
2. ESP32-C3 calculates roll and pitch using a complementary filter.
3. Motion values are transmitted through USB Serial at 115200 baud.
4. The browser game uses the motion data to control the aircraft.

## ⚙️ Technical Details

- Controller: ESP32-C3
- Motion sensor: MPU6050
- Communication: USB Serial
- Serial baud rate: 115200
- Sensor update rate: Approximately 100 Hz
- I2C pins: GPIO 4 (SDA), GPIO 5 (SCL)
- Accelerometer range: ±2g
- Gyroscope range: ±250°/s

## ⚠️ Notes

- Use a USB-C data cable, not a charge-only cable.
- Keep the board steady during calibration.
- GPIO assignments must match your firmware.
- Browser serial support depends on the browser and operating system.

## ✈️ Build It. Fly It. Share It.

If you build this project, share your creation and tag me!

**Created by [MrNawaz](https://github.com/MrNawaz)**
