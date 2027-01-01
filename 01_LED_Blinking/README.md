# Project 01: LED Blinking using ESP32

## Overview
This is my first ESP32 project, where I implemented a simple LED blinking operation using the ESP32 DEVKIT V1 development board.

The LED turns ON and OFF at one-second intervals using GPIO output control.

## Hardware Requirements
- ESP32 DEVKIT V1
- USB Type-C cable
- LED (for external LED circuit)
- 220Ω–330Ω resistor (for external LED circuit)
- Laptop/PC

## Software Requirements
- Arduino IDE
- ESP32 Board Package
- Wokwi Simulator

## Pin Configuration

| ESP32 Pin | Connection |
|---|---|
| GPIO 2 | LED Positive (Anode) |
| GND | LED Negative (Cathode), through resistor |

*Note: The external LED circuit uses a current-limiting resistor.*

## Source Code

```cpp
#define LED_PIN 2

void setup()
{
    pinMode(LED_PIN, OUTPUT);
}

void loop()
{
    digitalWrite(LED_PIN, HIGH);
    delay(1000);

    digitalWrite(LED_PIN, LOW);
    delay(1000);
}
```

## Working Principle
1. Configure GPIO 2 as an output pin.
2. Set GPIO 2 HIGH to turn ON the LED.
3. Wait for 1000 milliseconds.
4. Set GPIO 2 LOW to turn OFF the LED.
5. Wait another 1000 milliseconds.
6. Repeat the process continuously.

## Output
- LED ON for 1 second.
- LED OFF for 1 second.
- Continuous blinking operation.

## Implementation
- Successfully tested on physical ESP32 DEVKIT V1 hardware.
- Successfully simulated using Wokwi.

## Simulation
Wokwi Simulation: [Add your Wokwi shared project link here]

## Concepts Learned
- ESP32 GPIO configuration
- Digital output operations
- pinMode()
- digitalWrite()
- delay()
- setup() and loop() functions
- Basic embedded C/C++ programming

## Future Improvements
- Control LED blinking speed.
- Implement non-blocking blinking using millis().
- Control LED using a push button.

---
**Platform:** ESP32 DEVKIT V1  
**Programming Language:** Embedded C/C++  
**IDE:** Arduino IDE
