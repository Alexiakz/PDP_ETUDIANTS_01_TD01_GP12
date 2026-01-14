#include <Arduino.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>
#include <DHT_U.h>

// Define the pins that we will use
#define CAPTEUR 33
#define LED 26
#define DHTTYPE DHT11 
DHT_Unified dht(CAPTEUR, DHTTYPE);

uint32_t delayMS;

void setup() {
  Serial.begin(9600);
  // Initialize device.
  dht.begin();
  Serial.println(F("DHTxx Unified Sensor Example"));

  sensors_event_t event;

  // Afficher l'humidité relative avec un peu de formatage
  dht.humidity().getEvent(&event);
  if (isnan(event.relative_humidity)) {
    Serial.println(F("Error reading humidity!"));
  }
  else {
    Serial.print(F("Humidity: "));
    Serial.print(event.relative_humidity);
    Serial.println(F("%"));
  }

  // Afficher la température avec un peu de formatage
  dht.temperature().getEvent(&event);
  if (isnan(event.temperature)) {
    Serial.println(F("Error reading temperature!"));
  }
  else {
    Serial.print(F("Temperature: "));
    Serial.print(event.temperature);
    Serial.println(F("°C"));
  }

  Serial.println("au dodo pendant 5sec");
  Serial.flush();
  delay(100);

  esp_sleep_enable_timer_wakeup(5ULL * 1000000ULL);
  esp_deep_sleep_start();

}

void loop() {
  // Effectuer une mesure toutes les 5s
 
  // Afficher l'humidité relative avec un peu de formatage
  

  // Afficher la température avec un peu de formatage
  
}