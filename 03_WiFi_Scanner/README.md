# Project 03: Wi-Fi Network Scanner using ESP32

## Overview

In this project, I implemented a Wi-Fi network scanner using the ESP32 DEVKIT V1 development board.

The ESP32 scans nearby wireless networks and displays their SSIDs, signal strengths (RSSI) and security information through the Arduino IDE Serial Monitor.

This project demonstrates the built-in Wi-Fi scanning capabilities of the ESP32.

## Hardware Requirements

- ESP32 DEVKIT V1
- USB cable
- Laptop/PC

## Software Requirements

- Arduino IDE 1.8.19
- ESP32 Board Package
- ESP32 WiFi Library

## Library Used

```cpp
#include <WiFi.h>
```

## Source Code

File: `WiFi_Scanner.ino`

## Working Principle

1. Include the WiFi.h library.
2. Initialize Serial Communication at 115200 baud.
3. Set the ESP32 to Station Mode using WiFi.mode(WIFI_STA).
4. Disconnect any previous Wi-Fi connection.
5. Scan nearby wireless networks using WiFi.scanNetworks().
6. Count the detected networks.
7. Display each network's SSID.
8. Retrieve and display signal strength using WiFi.RSSI().
9. Check network security using WiFi.encryptionType().
10. Release stored scan results using WiFi.scanDelete().

## Important Functions

| Function | Description |
|---|---|
| WiFi.mode(WIFI_STA) | Configures ESP32 as a Wi-Fi station |
| WiFi.disconnect() | Disconnects an existing connection |
| WiFi.scanNetworks() | Scans nearby Wi-Fi networks |
| WiFi.SSID(i) | Retrieves the network name |
| WiFi.RSSI(i) | Retrieves signal strength in dBm |
| WiFi.encryptionType(i) | Retrieves network encryption type |
| WiFi.scanDelete() | Clears stored scan results |

## Understanding RSSI

RSSI stands for Received Signal Strength Indicator.

It measures the received wireless signal strength in dBm.

- Values closer to 0 indicate stronger signals.
- More negative values indicate weaker signals.

Example:

| RSSI | Signal Quality |
|---|---|
| -30 dBm | Excellent |
| -50 dBm | Very Good |
| -60 dBm | Good |
| -70 dBm | Fair |
| -80 dBm | Weak |
| -90 dBm | Very Weak |

## Output

The ESP32 successfully scanned nearby Wi-Fi networks and detected 6 networks.

For each detected network, the Serial Monitor displayed:

- Network SSID
- Signal Strength (RSSI)
- Security Status

## Implementation Evidence

### Arduino IDE – Wi-Fi Scanner Output

![ESP32 WiFi Scanner Output](images/wifi_scanner_output.webp)

## Concepts Learned

- ESP32 Wi-Fi Station Mode.
- Wi-Fi network scanning.
- SSID identification.
- RSSI and signal strength measurement.
- Wi-Fi encryption types.
- For-loop for processing scan results.
- Serial communication and debugging.
- Wi-Fi library functions.

## Future Improvements

- Sort networks according to signal strength.
- Display Wi-Fi channel numbers.
- Identify different encryption types.
- Continuously scan nearby networks.
- Display scan results on an OLED display.
- Create a Wi-Fi network monitoring system.

---

**Development Board:** ESP32 DEVKIT V1

**Module:** ESP-WROOM-32

**Programming Language:** Embedded C/C++

**IDE:** Arduino IDE 1.8.19

**Communication:** Wi-Fi

**Project Status:** Successfully Completed
