
#include <WiFi.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

void setup()
{
    // Initialize Serial Communication
    Serial.begin(115200);

    // Start Wi-Fi Connection
    WiFi.begin(ssid, password);

    // Wait until ESP32 connects to Wi-Fi
    while (WiFi.status() != WL_CONNECTED)
    {
        delay(500);
        Serial.println("Connecting to WiFi.....");
    }

    // Connection Successful
    Serial.println("Connected to WiFi");

    // Display IP Address
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
}

void loop()
{
}
