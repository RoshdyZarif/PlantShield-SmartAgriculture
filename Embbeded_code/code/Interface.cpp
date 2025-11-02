#include "Interface.h"

// Handle For Task and Semaphore
TaskHandle_t Task1, Task2;
SemaphoreHandle_t baton;

// Define and initialize variables
char keys[4][4] = {
  { '1', '2', '3', 'A' },
  { '4', '5', '6', 'B' },
  { '7', '8', '9', 'C' },
  { '*', '0', '#', 'D' }
};

byte pin_rows[4] = { 19, 18, 5, 17 };                                  // Connect to the row pins
byte pin_column[4] = { 16, 4, 0, 15 };                                 // Connect to the column pins
Keypad keypad = Keypad(makeKeymap(keys), pin_rows, pin_column, 4, 4);  // Initialize The KeyPad Object

LiquidCrystal_I2C lcd(0x27, 16, 2);  // I2C address 0x27, 16 column and 2 rows

// API Links
String getEmailAPI = "http://plantshieldapi.runasp.net/api/Station/GetEmailByStationId?StationId=";
String postSensorDataAPI = "http://plantshieldapi.runasp.net/api/SensorData/SetUserDataByEmail";
String getModeAndStatusAPI = "http://plantshieldapi.runasp.net/api/Irrigation/GetModeByEmail?";

// SSID and Password for the WiFi network
char WIFISSID[datalength] = "";
char WIFIPassword[datalength] = "";

// Declare Variable Called stationID To Take it From KeyPad and Display it on LCD
char stationID[datalength] = "";

// Declare Variable Called email To Get email from API
String email = "";

// Declare 4 Variable to Store Sensor Data
float humi = 0.0, tempC = 0.0, tempF = 0.0, soilMoistureValue = 0.0;

// Mode & status of Pump
bool mode;
bool status;