#include <Arduino.h>
#include <DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);
void setup() {
    Serial.begin(9600);
    dht.begin();
    Serial.println("DHT11 init");

// write your initialization code here
}

void loop() {
    float temprature = dht.readTemperature();
    float humidity = dht.readHumidity();
    if (isnan(humidity)||isnan(temprature)) {
        Serial.println("DHT11 read error");
        delay(2000);
        return;
    }
    Serial.print("Temperature: ");
    Serial.print(temprature);
    Serial.println(" *C");
    Serial.print("Humidity: ");
    Serial.println(humidity);
    delay(500);

// write your code here
}