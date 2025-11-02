#ifndef _INTERFACE_H_
#define _INTERFACE_H_

#include <Arduino.h>
#include <Keypad.h>
#include <LiquidCrystal_I2C.h>
#include <WiFi.h>
#include <DHT.h>
#include <HTTPClient.h>
#include <ArduinoJson.h>

// Config PINS
#define DHT22SensorPIN 26
#define SoilMoistureSensorPIN 36
#define RelayPIN 23

// Handle For Task and Semaphore
extern TaskHandle_t Task1, Task2;
extern SemaphoreHandle_t baton;

extern char keys[4][4];        // Declare with extern
extern byte pin_rows[4];       // Declare with extern
extern byte pin_column[4];     // Declare with extern
extern Keypad keypad;          // Declare with extern
extern LiquidCrystal_I2C lcd;  // Declare with extern

// API Links
extern String getEmailAPI;
extern String postSensorDataAPI;
extern String getModeAndStatusAPI;

// SSID and Password for the WiFi network
#define datalength 16
extern char WIFISSID[datalength];
extern char WIFIPassword[datalength];

// Declare Variable Called stationID To Take it From KeyPad and Display it on LCD
extern char stationID[datalength];

// Declare Variable Called email To Get email from API
extern String email;

// Declare 4 Variable to Store Sensor Data
extern float humi, tempC, tempF, soilMoistureValue;

// Mode & status of Pump
extern bool mode;
extern bool status;

#endif
