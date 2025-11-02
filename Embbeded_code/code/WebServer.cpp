#include "WebServer.h"

bool getEmail() {
  String emailAPI = getEmailAPI + stationID;
  Serial.println("--Connect To Server To Get Email--");
  Serial.print("Request Link : ");
  Serial.println(emailAPI);

  // Initialize the HTTP client
  HTTPClient getHTTP;

  // Specify the target server
  getHTTP.begin(emailAPI);

  int httpResponseCode = getHTTP.GET();

  if (httpResponseCode == 200) {
    Serial.print("ResponseCode get email:");
    Serial.println(httpResponseCode);

    String payload = getHTTP.getString();
    Serial.print("Response payload:");
    Serial.println(payload);

    // Parse JSON data
    DynamicJsonDocument doc(1);  // Adjust the capacity based on your expected JSON size
    DeserializationError error = deserializeJson(doc, payload);

    if (error) {
      Serial.println(F("DeserializeJson"));
      Serial.println("Failed: ");
      Serial.print(error.c_str());

      return false;
    }
    // Access JSON data
    email = String(doc["email"].as<const char *>());
    // Do something with the received data
    Serial.print("Email: ");
    Serial.println(email);
    // Close the connection
    Serial.println("End Connection");
    getHTTP.end();

    return true;
  } else {
    Serial.println("Error on request email");

    // Close the connection
    Serial.println("End Connection");
    getHTTP.end();

    return false;
  }
}

bool postSensorData() {
  Serial.println("--Connect To Server To Send Data--");
  Serial.print("Request Link : ");
  Serial.println(postSensorDataAPI);

  // Create a JSON object
  DynamicJsonDocument doc(6);  // Adjust the capacity based on your expected JSON size
  doc["email"] = email;
  doc["stationId"] = stationID;
  doc["temperatureInCelicus"] = tempC;
  doc["temperatureInFerhnient"] = tempF;
  doc["humdity"] = humi;
  doc["moisture"] = soilMoistureValue;

  // Convert JSON object to a string
  String jsonString;
  serializeJson(doc, jsonString);

  Serial.print("Json String : ");
  Serial.println(jsonString);


  // Initialize the HTTP client
  HTTPClient postHTTP;

  // Specify the target server
  postHTTP.begin(postSensorDataAPI);

  // Set content type and length
  postHTTP.addHeader("Content-Type", "application/json");
  postHTTP.addHeader("Content-Length", String(jsonString.length()));

  // Send the POST request
  int httpResponseCode = postHTTP.POST(jsonString);

  if (httpResponseCode == 200) {
    Serial.print("ResponseCode post data:");
    Serial.println(httpResponseCode);

    // Close the connection
    Serial.println("End Connection");
    postHTTP.end();

    return true;
  } else {
    Serial.print("Error code post data: ");
    Serial.println(httpResponseCode);

    // Close the connection
    Serial.println("End Connection");
    postHTTP.end();

    return false;
  }
}
