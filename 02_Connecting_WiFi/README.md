# Project 02: Connecting ESP32 to Wi-Fi

## Overview

In this project, I connected the ESP32 DEVKIT V1 development board to a Wi-Fi network using its built-in wireless connectivity.

The connection was established using the Arduino IDE and verified through the Serial Monitor and mobile hotspot connected-device list.

## Hardware Requirements

- ESP32 DEVKIT V1
- USB cable
- Laptop/PC
- Wi-Fi network or mobile hotspot

## Software Requirements

- Arduino IDE 1.8.19
- ESP32 Board Package
- ESP32 WiFi Library

## Library Used

```cpp
#include <WiFi.h>
```

The WiFi.h library provides functions to configure and manage Wi-Fi connectivity on the ESP32.

## Source Code

File: `WiFi_Connection.ino`

The program uses WiFi.begin() to establish a wireless connection and WiFi.status() to monitor its connection status.

## Working Principle

1. Include the WiFi.h library.
2. Define the Wi-Fi SSID and password.
3. Initialize Serial Communication at 115200 baud.
4. Call WiFi.begin() to initiate the Wi-Fi connection.
5. Check the connection status using WiFi.status().
6. Wait until the ESP32 successfully connects.
7. Print the connection confirmation message.
8. Display the assigned IP address using WiFi.localIP().

## Important Functions

| Function | Description |
|---|---|
| WiFi.begin() | Starts Wi-Fi connection |
| WiFi.status() | Checks connection status |
| WL_CONNECTED | Indicates successful connection |
| WiFi.localIP() | Returns the assigned IP address |
| Serial.begin() | Initializes serial communication |
| Serial.println() | Prints messages in Serial Monitor |

## Output

The ESP32 successfully connected to the mobile hotspot.

The connection was verified using:

- Arduino IDE Serial Monitor.
- Mobile hotspot connected-device list.

The ESP32 appeared in the connected-device list as `esp32-304534`.

## Implementation Evidence

### 1. Arduino IDE – Serial Monitor

![WiFi Serial Monitor](images/wifi_serial_monitor.png)

### 2. Mobile Hotspot – Connected Devices

![ESP32 Connected to Hotspot](images/wifi_hotspot_connected.png)

## Concepts Learned

- ESP32 Wi-Fi connectivity.
- WiFi.h library.
- SSID and password configuration.
- WiFi.begin().
- WiFi.status().
- WL_CONNECTED.
- Serial communication and debugging.
- IP address assignment.
- Wireless communication fundamentals.

## Future Improvements

- Display Wi-Fi signal strength using RSSI.
- Implement automatic Wi-Fi reconnection.
- Create an ESP32-based web server.
- Control GPIO pins through a web browser.
- Send sensor data over Wi-Fi.
- Explore IoT communication protocols.

---

**Development Board:** ESP32 DEVKIT V1

**Module:** ESP-WROOM-32

**Programming Language:** Embedded C/C++

**IDE:** Arduino IDE 1.8.19

**Communication:** Wi-Fi

**Project Status:** Successfully Completed
