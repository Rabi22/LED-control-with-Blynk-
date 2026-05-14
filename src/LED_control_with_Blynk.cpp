/*************************************************************
  Control LED with Blynk - Arduino Nano ESP32
 *************************************************************/

/* Fill-in information from Blynk Device Info here */
#define BLYNK_TEMPLATE_ID           "TMPL39DAgzllj"
#define BLYNK_TEMPLATE_NAME         "Quickstart Template"
#define BLYNK_AUTH_TOKEN            "4rVWPOh4MGiQ1na_Iy8KUS8eV7B51L7Y"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// WiFi credentials
char ssid[] = "AirFiber-iXApiA";
char pass[] = "alicerabi22";

#define LED_PIN D3

BlynkTimer timer;

// Control LED from Blynk app using Virtual Pin V0
BLYNK_WRITE(V0)
{
  int value = param.asInt(); 
  
  digitalWrite(LED_PIN, value); 
  
  Serial.print("LED is now: ");
  Serial.println(value ? "ON" : "OFF");
}

BLYNK_CONNECTED()
{
  Blynk.syncVirtual(V0);
}

void setup()
{
  Serial.begin(115200);
  
  // Initialize LED pin
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW); 
  
  // Connect to Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
  timer.run();
}
