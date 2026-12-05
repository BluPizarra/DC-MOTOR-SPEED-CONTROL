# DC MOTOR SPEED CONTROL

[![Arduino](https://img.shields.io/badge/Arduino-UNO%20R4%20WiFi-404258?style=for-the-badge&logo=arduino&logoColor=white)](https://www.arduino.cc/)
[![C++](https://img.shields.io/badge/C%2B%2B-Arduino%20Sketch-474E68?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Driver](https://img.shields.io/badge/Driver-L293D%20H--Bridge-50577A?style=for-the-badge)](DC_MOTOR_SPEED_CONTROL/DC_MOTOR_SPEED_CONTROL.ino)
[![License: MIT](https://img.shields.io/badge/License-MIT-6B728E?style=for-the-badge)](LICENSE)

> **Potentiometer-controlled DC motor speed sketch for Arduino using PWM enable control and directional logic via a dual H-bridge driver IC.**

---

## Overview

`DC_MOTOR_SPEED_CONTROL.ino` reads an analog voltage from a potentiometer on `A0`, maps the `0-1023` reading to a `0-253` PWM duty cycle, prints both values over serial at `9600` baud, and updates the H-bridge motor driver outputs every `100` ms.

---

## Hardware Setup

![Arduino UNO R4 WiFi wired to a potentiometer, L293D H-bridge IC, and DC fan motor](assets/circuit.jpg)

The breadboard assembly uses an **Arduino UNO R4 WiFi**, a rotary potentiometer wired to `A0`, a 16-pin dual H-bridge driver IC (L293D) seated across the breadboard center channel, and a DC motor fitted with a three-blade yellow propeller.

| Variable | Pin | Role |
| :--- | :--- | :--- |
| `potin` | `A0` | Reads analog potentiometer position (`0-1023`) |
| `in3` | Digital pin `3` | Set `HIGH` for forward motor direction logic |
| `in4` | Digital pin `4` | Set `LOW` for forward motor direction logic |
| `en34` | Digital pin `5` | Configured as `OUTPUT` for driver channel 3-4 enable |
| `en12` | Digital pin `6` (`~6` PWM) | Receives mapped PWM `speedValue` (`0-253`) via `analogWrite()` |
| `in12`, `in13` | Digital pins `12`, `13` | Declared input pin variables for the second driver channel |

---

## How the Code Works

1. `setup()` initializes `in3`, `in4`, `en34`, and `en12` as `OUTPUT` pins and starts serial output at `9600` baud.
2. `loop()` samples `analogRead(potin)` into `inputValue` and maps `0-1023` to `0-253` in `speedValue`.
3. Both values print to the Serial Monitor as `Input Value = <inputValue>   speed Value = <speedValue>`.
4. `analogWrite(en12, speedValue)` outputs the PWM signal on pin `6`, while `digitalWrite(in4, LOW)` and `digitalWrite(in3, HIGH)` set the direction pins before a `100` ms delay.

---

## Repository Structure

```text
DC-MOTOR-SPEED-CONTROL/
├── DC_MOTOR_SPEED_CONTROL/
│   └── DC_MOTOR_SPEED_CONTROL.ino    # Arduino sketch source code
├── assets/
│   └── circuit.jpg                   # Breadboard hardware build photo
├── .gitignore
├── LICENSE
└── README.md
```

---

## Running the Sketch

1. Open [DC_MOTOR_SPEED_CONTROL/DC_MOTOR_SPEED_CONTROL.ino](DC_MOTOR_SPEED_CONTROL/DC_MOTOR_SPEED_CONTROL.ino) in the Arduino IDE.
2. Select **Arduino UNO R4 WiFi** and your connected serial port.
3. Wire the potentiometer wiper to `A0`, the outer legs to `5V` and `GND`, and the H-bridge control/enable pins and DC motor leads according to the pin table.
4. Upload the sketch, open the Serial Monitor at `9600` baud, and turn the potentiometer to observe the mapped speed values.

---

## License

This project is released under the [MIT License](LICENSE).
