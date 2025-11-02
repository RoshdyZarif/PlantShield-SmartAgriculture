#include "Interface.h"
#include "Start.h"
#include "SensorData.h"
#include "WebServer.h"
#include "SmartIrrigation.h"

void codeForTask1(void* parameter) {
  for (;;) {
    xSemaphoreTake(baton, portMAX_DELAY);
    xSemaphoreGive(baton);

    lcd.setCursor(6, 0);
    lcd.print("Data");
    lcd.setCursor(4, 1);
    lcd.print("Readings");
    delay(1000);
    lcd.clear();

    if (readDHT22SensorData() && readSoilMoistureSensorData()) {
      postSensorData();
      delay(500);
    }
    Serial.print("Task 1");
    vTaskDelay(10 / portTICK_PERIOD_MS); // Yield to allow watchdog reset
  }
}

void codeForTask2(void* parameter) {
  for (;;) {
    xSemaphoreTake(baton, portMAX_DELAY);
    xSemaphoreGive(baton);

    smartIrrigation();

    delay(500);
    Serial.print("                    Task 2");
    vTaskDelay(10 / portTICK_PERIOD_MS); // Yield to allow watchdog reset
  }
}

void setup() {
  Serial.begin(19200);

  // Initialize the LCD
  lcd.init();
  lcd.backlight();
  WiFi.disconnect();

  lcd.print("  Plant Shield  ");
  delay(2000);
  lcd.clear();


  while (WiFi.status() != WL_CONNECTED) {
    // Functions To get SSID and Password and conncet to wifi
    getSSIDAndPassword();
    connectToWiFi();
    if (WiFi.status() == WL_CONNECTED) {
      // Function To get Station ID From the user
      getSationID();
      while (getEmail() != true) {
        lcd.print("Invalid ID!");
        delay(1000);
        lcd.clear();
        getSationID();
      }
    }
  }

  lcd.print("    Weclome    ");
  delay(1500);
  lcd.clear();

  pinMode(RelayPIN, OUTPUT);
  digitalWrite(RelayPIN, HIGH);

  baton = xSemaphoreCreateMutex();

  // A viewer suggested to use :     &codeForTask1, because his ESP crashed

  xTaskCreatePinnedToCore(
    codeForTask1,
    "monitoring",
    7500,
    NULL,
    1,
    &Task1,
    0);
  delay(500);  // needed to start-up task1

  xTaskCreatePinnedToCore(
    codeForTask2,
    "irrigation",
    7500,
    NULL,
    1,
    &Task2,
    1);
}

void loop() {
  delay(10);
}
