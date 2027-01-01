# 00. Introduction to ESP32

## 1. What is ESP32?

ESP32 is a low-cost, low-power microcontroller family developed by **Espressif Systems**.

It is widely used in Embedded Systems, Internet of Things (IoT), wireless communication, automation, and smart device applications.

ESP32 combines processing capabilities with built-in Wi-Fi and Bluetooth connectivity, making it suitable for connected embedded applications.

## 2. ESP32 DEVKIT V1

The ESP32 DEVKIT V1 is a development board based on the ESP-WROOM-32 module.

It provides easy access to the ESP32 GPIO pins and supports programming through USB using development environments such as Arduino IDE.

### Key Features

- Dual-core Xtensa LX6 processor (up to 240 MHz).
- Built-in 2.4 GHz Wi-Fi.
- Bluetooth Classic and Bluetooth Low Energy (BLE).
- Digital GPIO pins.
- Analog-to-Digital Converter (ADC).
- Digital-to-Analog Converter (DAC).
- PWM support.
- UART, SPI and I2C communication interfaces.
- Deep sleep and low-power operating modes.

## 3. ESP32 Pinout

The ESP32 DEVKIT V1 board provides 30 physical pins, including GPIO, power, ground and enable pins.

![ESP32 DEVKIT V1 Pinout](ESP32_DevKit_V1_Pinout.png)

### Important GPIO Pins

| GPIO | Function |
|---|---|
| GPIO 2 | Onboard LED on many board variants |
| GPIO 4 | Digital I/O, ADC, Touch |
| GPIO 5 | Digital I/O, SPI |
| GPIO 18 | SPI Clock |
| GPIO 19 | SPI MISO |
| GPIO 21 | I2C SDA |
| GPIO 22 | I2C SCL |
| GPIO 23 | SPI MOSI |
| GPIO 25 | DAC, ADC |
| GPIO 26 | DAC, ADC |
| GPIO 32 | ADC, Touch |
| GPIO 33 | ADC, Touch |
| GPIO 34–39 | Input-only GPIOs |

## 4. Power Pins

| Pin | Description |
|---|---|
| VIN | 5V input |
| 3V3 | Regulated 3.3V output |
| GND | Ground |
| EN | Enable / Reset |

**Important:** ESP32 GPIO pins operate at 3.3V logic. Never apply 5V directly to a GPIO pin.

## 5. Development Environment

Tools used for ESP32 development:

- Arduino IDE – Writing and uploading Embedded C/C++ programs.
- ESP32 Board Package – Enables ESP32 support in Arduino IDE.
- Wokwi – Online ESP32 circuit simulation.
- Git and GitHub – Version control and project documentation.

## 6. Applications of ESP32

- Home Automation
- IoT-Based Monitoring Systems
- Wireless Sensor Networks
- Smart Agriculture
- Industrial Automation
- Bluetooth-Controlled Devices
- Wi-Fi-Based Web Servers
- Data Logging Systems

## 7. My Learning Journey

This repository documents my hands-on learning journey with the ESP32 DEVKIT V1.

I will progressively explore GPIO programming, sensors, actuators, communication protocols, Wi-Fi, Bluetooth and IoT applications through practical projects.

**Development Board:** ESP32 DEVKIT V1  
**Module:** ESP-WROOM-32  
**Programming Language:** Embedded C/C++  
**IDE:** Arduino IDE

---

*Learning Embedded Systems one project at a time.*
