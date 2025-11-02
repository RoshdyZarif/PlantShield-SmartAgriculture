#include "Start.h"

void getSSIDAndPassword() {
  lcd.print("   WIFI SSID:  ");
  lcd.setCursor(0, 1);
  // Loop To Take WiFi Name From KeyPad and Display it on LCD
  int count_index_s = 0;
  while (1) {
    char keyS = keypad.waitForKey();
    if (keyS == '#') {
      break;
    } else if (keyS == '*' && count_index_s > 0) {
      count_index_s--;
      WIFISSID[count_index_s] = '\0';
      lcd.setCursor(count_index_s, 1);  // Move cursor back on LCD
      lcd.print(' ');                   // Clear the character on LCD
      lcd.setCursor(count_index_s, 1);  // Move cursor back again
    } else {
      lcd.print(keyS);
      WIFISSID[count_index_s] = keyS;
      count_index_s++;
    }
  }
  Serial.print("ssid: ");
  Serial.print(WIFISSID);
  delay(1000);
  lcd.clear();
  lcd.print(" WIFIPassword : ");
  lcd.setCursor(0, 1);
  // Loop To Take WiFi Paasword From KeyPad and Display it on LCD in *
  String password_hiden = "*";
  int count_index_p = 0;
  while (1) {
    char keyP = keypad.waitForKey();
    if (keyP == '#') {
      break;
    } else if (keyP == '*' && count_index_p > 0) {
      count_index_p--;
      WIFIPassword[count_index_p] = '\0';
      lcd.setCursor(count_index_p, 1);  // Move cursor back on LCD
      lcd.print(' ');                   // Clear the character on LCD
      lcd.setCursor(count_index_p, 1);  // Move cursor back again
    } else {
      lcd.print(keyP);
      delay(1000);
      lcd.setCursor(0, 1);
      lcd.print(password_hiden);
      WIFIPassword[count_index_p] = keyP;
      password_hiden += "*";
      count_index_p++;
    }
  }
  Serial.print("WIFIPassword: ");
  Serial.print(WIFIPassword);
  delay(1000);
  delay(1000);
  lcd.clear();
}

void connectToWiFi() {
  // ESP32 is set as a Wi-Fi station mode, it can connect to other networks (like your router)
  WiFi.begin(WIFISSID, WIFIPassword);
  lcd.setCursor(0, 0);
  lcd.print("Connecting to");
  lcd.setCursor(0, 1);
  lcd.print("wifi");
  delay(1000);
  while (WiFi.status() != WL_CONNECTED) {
    lcd.setCursor(5, 1);
    for (int i = 1; i < 12; i++) {
      lcd.print(".");
      delay(100);
    }
    delay(1000);
  }
  lcd.clear();
  lcd.print(" WiFi connected ");
  delay(1000);
  lcd.clear();
  Serial.print("  IP address:  ");
  Serial.println(WiFi.localIP());
}

void getSationID() {
  lcd.print("Enter Sation ID:");
  lcd.setCursor(0, 1);
  // Loop To Take Station ID From KeyPad and Display it on LCD
  int count_index_id = 0;
  while (1) {
    char keyid = keypad.waitForKey();
    if (keyid == '#') {
      break;
    } else if (keyid == '*' && count_index_id > 0) {
      count_index_id--;
      stationID[count_index_id] = '\0';
      lcd.setCursor(count_index_id, 1);  // Move cursor back on LCD
      lcd.print(' ');                    // Clear the character on LCD
      lcd.setCursor(count_index_id, 1);  // Move cursor back again
    } else {
      lcd.print(keyid);
      stationID[count_index_id] = keyid;
      count_index_id++;
    }
  }
  Serial.print("id: ");
  Serial.print(stationID);
  delay(1500);
  lcd.clear();
}
