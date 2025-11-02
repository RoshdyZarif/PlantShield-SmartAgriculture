#include "SensorData.h"

bool readDHT22SensorData() {
  // Create an instance of DHT sensor
  DHT dht22(DHT22SensorPIN, DHT22);
  dht22.begin();
  // Read humidity
  humi = dht22.readHumidity();
  // Read temperature in Celsius
  tempC = dht22.readTemperature();
  // Read temperature in Fahrenheit
  tempF = dht22.readTemperature(true);

  // Check whether the reading is successful or not
  if (isnan(tempC) || isnan(tempF) || isnan(humi)) {
    lcd.print(" DHT22 Failed! ");
    lcd.setCursor(0, 1);
    lcd.print("Check Connection");
    delay(1000);
    lcd.clear();
    return false;
  } else {
    lcd.print("Humidity: ");
    lcd.setCursor(5, 1);
    lcd.print(humi);
    lcd.print("%");
    delay(1500);
    lcd.clear();
    lcd.print("Temperature in C:");
    lcd.setCursor(5, 1);
    lcd.print(tempC);
    lcd.print((char)223);
    lcd.print("C");
    delay(1500);
    lcd.clear();
    lcd.print("Temperature in F:");
    lcd.setCursor(5, 1);
    lcd.print(tempF);
    lcd.print((char)223);
    lcd.print("F");
    delay(1500);
    lcd.clear();
  }
  return true;
}

bool readSoilMoistureSensorData() {
  // Read Soil Moisture
  soilMoistureValue = analogRead(SoilMoistureSensorPIN);

  // Check whether the reading is successful or not
  if (isnan(soilMoistureValue)) {
    lcd.print(" Soil Moisture ");
    lcd.setCursor(0, 1);
    lcd.print("Failed!");
    delay(1000);
    lcd.clear();
    lcd.print("Check Connection");
    delay(1000);
    lcd.clear();
    return false;
  } else {
    soilMoistureValue = map(soilMoistureValue, 0, 4095, 100, 0);
    lcd.print("Soil Moisture :");
    lcd.setCursor(5, 1);
    lcd.print(soilMoistureValue);
    lcd.print("%");
    delay(1500);
    lcd.clear();
  }
  return true;
}