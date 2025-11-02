#include "SmartIrrigation.h"

void smartIrrigation() {
  Serial.println("--Connect To Server To Get Mode And Status--");
  Serial.print("Request Link : ");
  Serial.println(getModeAndStatusAPI);

  String link = getModeAndStatusAPI + "Email=" + email + "&StationId=" + stationID;
  // Initialize the HTTP client
  HTTPClient getHTTP;

  // Specify the target server and endpoint
  getHTTP.begin(link);

  // Send the GET request
  int httpResponseCode = getHTTP.GET();

  // Check for a successful response
  if (httpResponseCode == HTTP_CODE_OK) {

    Serial.print("ResponseCode get mode and status:");
    Serial.println(httpResponseCode);

    String payload = getHTTP.getString();
    Serial.print("Response payload:");
    Serial.println(payload);

    // Parse JSON data
    DynamicJsonDocument doc(3);  // Adjust the capacity based on your expected JSON size
    DeserializationError error = deserializeJson(doc, payload);

    if (error) {
      Serial.println(F("DeserializeJson"));
      Serial.println("Failed: ");
      Serial.print(error.c_str());
    } else {
      // Access JSON data
      mode = doc["isAutomatic"];
      status = doc["pumpState"];

      // Do something with the received data
      Serial.print("Received Mode: ");
      Serial.println(mode);
      Serial.print("Received Status: ");
      Serial.println(status);

      if (status == true) {
        digitalWrite(RelayPIN, LOW);
      } else if (status == false) {
        digitalWrite(RelayPIN, HIGH);
      }
    }
  } else {
    Serial.print("Error code get mode and status:");
    Serial.println(httpResponseCode);
  }
  // Close the connection
  Serial.println("End Connection");
  getHTTP.end();
}