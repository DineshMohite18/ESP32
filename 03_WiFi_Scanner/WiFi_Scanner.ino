
#include <WiFi.h>

void setup()
{
    Serial.begin(115200);

    // Set ESP32 to Station Mode
    WiFi.mode(WIFI_STA);

    // Disconnect any previous connection
    WiFi.disconnect();

    delay(1000);

    Serial.println("Scanning WiFi Networks...");

    // Scan nearby networks
    int networks = WiFi.scanNetworks();

    Serial.println("Scan Complete!");

    if (networks == 0)
    {
        Serial.println("No Networks Found");
    }
    else
    {
        Serial.print("Networks Found: ");
        Serial.println(networks);

        for (int i = 0; i < networks; i++)
        {
            Serial.print("Network: ");
            Serial.println(WiFi.SSID(i));

            Serial.print("Signal Strength: ");
            Serial.print(WiFi.RSSI(i));
            Serial.println(" dBm");

            Serial.print("Security: ");

            if (WiFi.encryptionType(i) == WIFI_AUTH_OPEN)
            {
                Serial.println("Open");
            }
            else
            {
                Serial.println("Secured");
            }

            Serial.println("----------------------");
        }
    }

    // Free scan results
    WiFi.scanDelete();
}

void loop()
{
}
