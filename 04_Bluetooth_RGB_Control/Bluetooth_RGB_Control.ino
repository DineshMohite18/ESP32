
#include "BluetoothSerial.h"

BluetoothSerial myBT;

#define RED 12
#define GREEN 13
#define YELLOW 14

void setup()
{
    Serial.begin(115200);

    // Configure LED pins as OUTPUT
    pinMode(RED, OUTPUT);
    pinMode(GREEN, OUTPUT);
    pinMode(YELLOW, OUTPUT);

    // Turn OFF all LEDs initially
    digitalWrite(RED, LOW);
    digitalWrite(GREEN, LOW);
    digitalWrite(YELLOW, LOW);

    // Start Bluetooth
    if (myBT.begin("ESP32-BT"))
    {
        Serial.println("Bluetooth Started Successfully!");
        Serial.println("Device Name: ESP32-BT");
    }
    else
    {
        Serial.println("Bluetooth Initialization Failed!");
    }
}

void loop()
{
    static bool previousState = false;

    // Monitor Bluetooth connection
    bool currentState = myBT.hasClient();

    if (currentState != previousState)
    {
        if (currentState)
        {
            Serial.println("Bluetooth Client Connected!");
        }
        else
        {
            Serial.println("Bluetooth Client Disconnected!");
        }

        previousState = currentState;
    }

    // Receive Bluetooth commands
    if (myBT.available())
    {
        char cmd = myBT.read();

        Serial.print("Received Command: ");
        Serial.println(cmd);

        switch (cmd)
        {
            case 'R':
                digitalWrite(RED, HIGH);
                digitalWrite(GREEN, LOW);
                digitalWrite(YELLOW, LOW);
                break;

            case 'G':
                digitalWrite(RED, LOW);
                digitalWrite(GREEN, HIGH);
                digitalWrite(YELLOW, LOW);
                break;

            case 'Y':
                digitalWrite(RED, LOW);
                digitalWrite(GREEN, LOW);
                digitalWrite(YELLOW, HIGH);
                break;

            case '1':
                digitalWrite(RED, HIGH);
                digitalWrite(GREEN, HIGH);
                digitalWrite(YELLOW, HIGH);
                break;

            case '0':
                digitalWrite(RED, LOW);
                digitalWrite(GREEN, LOW);
                digitalWrite(YELLOW, LOW);
                break;

            default:
                Serial.println("Invalid Command!");
                break;
        }
    }
}
