# Project 04: Bluetooth Controlled RGB LED using ESP32

## Overview

In this project, I implemented wireless LED control using the ESP32 DEVKIT V1 and Bluetooth Classic communication.

An Android smartphone communicates with the ESP32 through Bluetooth using the Serial Bluetooth Terminal application.

Based on the received commands, the ESP32 independently controls Red, Green and Yellow LEDs.

This project demonstrates wireless communication, GPIO control and character-based command processing using Embedded C/C++.

## Hardware Requirements

- ESP32 DEVKIT V1
- Red LED
- Green LED
- Yellow LED
- 3 × 220Ω–330Ω resistors
- Breadboard
- Jumper wires
- USB cable
- Android smartphone

## Software Requirements

- Arduino IDE 1.8.19
- ESP32 Board Package
- Serial Bluetooth Terminal Android Application

## Library Used

```cpp
#include "BluetoothSerial.h"
```

The BluetoothSerial library enables Bluetooth Classic Serial Port Profile (SPP) communication between the ESP32 and compatible devices.

## Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| Red LED | GPIO 12 |
| Green LED | GPIO 13 |
| Yellow LED | GPIO 14 |
| Common GND | GND |

Each LED is connected through an individual current-limiting resistor.

## Bluetooth Device Configuration

| Parameter | Details |
|---|---|
| Bluetooth Device Name | ESP32-BT |
| Communication | Bluetooth Classic |
| Protocol | Serial Port Profile (SPP) |
| Mobile Application | Serial Bluetooth Terminal |

## Bluetooth Commands

| Command | Operation |
|---|---|
| R | Turn ON Red LED |
| G | Turn ON Green LED |
| Y | Turn ON Yellow LED |
| 1 | Turn ON All LEDs |
| 0 | Turn OFF All LEDs |

## Working Principle

1. Initialize Serial Communication at 115200 baud.
2. Configure GPIO 12, GPIO 13 and GPIO 14 as output pins.
3. Initialize Bluetooth using BluetoothSerial.
4. Set the Bluetooth device name to ESP32-BT.
5. Connect an Android smartphone using Bluetooth Classic.
6. Receive commands through the Bluetooth serial interface.
7. Read the received character using myBT.read().
8. Use switch-case statements to identify the received command.
9. Control the corresponding LED using digitalWrite().
10. Monitor Bluetooth client connection status using myBT.hasClient().

## Important Functions

| Function | Description |
|---|---|
| BluetoothSerial | Creates Bluetooth serial object |
| myBT.begin() | Starts Bluetooth |
| myBT.available() | Checks whether data is available |
| myBT.read() | Reads received character |
| myBT.hasClient() | Checks Bluetooth client connection |
| pinMode() | Configures GPIO direction |
| digitalWrite() | Controls LED output |
| Serial.println() | Displays debugging messages |

## Implementation and Output

The project was successfully implemented and tested on physical ESP32 DEVKIT V1 hardware.

Bluetooth communication was established between the ESP32 and an Android smartphone.

All five commands were tested successfully.

### 1. All LEDs OFF

![All LEDs OFF](images/hardware_all_off.webp)

### 2. All LEDs ON

![All LEDs ON](images/hardware_all_on.webp)

### 3. Red LED ON

![Red LED ON](images/red_led_on.webp)

### 4. Green LED ON

![Green LED ON](images/green_led_on.webp)

### 5. Yellow LED ON

![Yellow LED ON](images/yellow_led_on.webp)

## Concepts Learned

- Bluetooth Classic communication.
- Serial Port Profile (SPP).
- BluetoothSerial library.
- Wireless communication between smartphone and ESP32.
- GPIO input/output configuration.
- Digital output control.
- switch-case statements.
- Character-based command processing.
- Bluetooth client connection monitoring.
- LED interfacing using ESP32.

## Future Improvements

- Control LED brightness using PWM.
- Implement multiple LED combinations.
- Develop a mobile application with colour selection.
- Control more LEDs wirelessly.
- Implement additional Bluetooth commands.
- Explore IoT-based wireless control.

---

**Development Board:** ESP32 DEVKIT V1

**Module:** ESP-WROOM-32

**Programming Language:** Embedded C/C++

**IDE:** Arduino IDE 1.8.19

**Communication:** Bluetooth Classic (SPP)

**Project Status:** Successfully Completed
