/*************************************************************
  Control LED with Blynk - Arduino Nano ESP32
 *************************************************************/

/* Fill-in information from Blynk Device Info here */
#define BLYNK_TEMPLATE_ID           "TMPL39DAgzllj"
#define BLYNK_TEMPLATE_NAME         "Quickstart Template"
#define BLYNK_AUTH_TOKEN            "4rVWPOh4MGiQ1na_Iy8KUS8eV7B51L7Y"

/* Comment this out to disable prints and save space */
#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// Your WiFi credentials
char ssid[] = "AirFiber-iXApiA";
char pass[] = "alicerabi22";

// LED Pin
#define LED_PIN D3

BlynkTimer timer;

// Control LED from Blynk app using Virtual Pin V0
BLYNK_WRITE(V0)
{
  int value = param.asInt(); // Get value from Blynk (0 or 1)
  
  digitalWrite(LED_PIN, value); // Turn LED ON or OFF
  
  Serial.print("LED is now: ");
  Serial.println(value ? "ON" : "OFF");
}

// This function is called when device connects to Blynk
BLYNK_CONNECTED()
{
  // Sync the LED state with the app
  Blynk.syncVirtual(V0);
}

void setup()
{
  Serial.begin(115200);
  
  // Initialize LED pin
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW); // Start with LED OFF
  
  // Connect to Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
  timer.run();
}
