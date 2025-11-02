
# 🌿 Plant Shield – Smart Agriculture System

## 📖 Overview

**Plant Shield** is a smart agriculture system designed to **monitor plant health**, **automate irrigation**, and **detect plant diseases** using **IoT, machine learning, and deep learning** technologies.
The project aims to support **efficient and data-driven farming** by integrating real-time sensing, intelligent decision-making, and remote control through a mobile application.

---

## 🎯 Project Objectives

* Optimize water usage through intelligent irrigation.
* Monitor environmental and plant health parameters in real time.
* Detect plant diseases early using image-based deep learning models.
* Enable farmers to control and track their fields remotely.

---

## ⚙️ Key Features

* 🌡️ **Real-Time Monitoring:** Tracks soil moisture, temperature, and humidity via ESP32 sensors.
* 💧 **Smart Irrigation:** Automatically manages water flow using ML models deployed through FastAPI.
* 🌱 **Disease Detection:** Employs deep learning to classify and detect plant diseases with high accuracy.
* 📱 **Mobile App Control:** A Flutter app provides real-time data visualization and manual pump control.
* ☁️ **Cloud Communication:** Uses HTTP protocols for reliable data exchange between ESP32 and the backend.

---

## 🧩 Hardware Components

* ESP32 Microcontroller
* Capacitive Soil Moisture Sensor
* DHT22 Temperature & Humidity Sensor
* Relay Module & Water Pump
* 16x2 LCD Display
* 4x4 Keypad
* Power Supply

---

## 🧠 Software & Tools

* **Arduino IDE** – ESP32 programming and sensor integration
* **Python & FastAPI** – Machine learning model deployment and API backend
* **Flutter** – Mobile app for monitoring and control
* **.NET** – Backend system integration
* **HTTP Protocols** – Communication between ESP32 and backend

---

## 🔄 System Workflow

1. **Sensors** collect soil moisture and climate data.
2. **ESP32** sends the readings to the **FastAPI** server via HTTP.
3. The **machine learning model** analyzes the data and decides whether irrigation is needed.
4. The **ESP32** triggers the **relay** to control the water pump.
5. The **Flutter mobile app** displays real-time data and allows manual irrigation control.

---

## 👨‍💻 Role & Contribution

**Embedded & IoT Developer**

* Designed and implemented the ESP32 firmware.
* Integrated multiple sensors and ensured stable data acquisition.
* Built HTTP-based communication with the backend (FastAPI).
* Developed real-time interaction between the ESP32 and the Flutter app.
* Worked on the LCD and keypad interface for mode selection (Automatic/Manual).

---

## 🗂️ Repository Structure 

```
PlantShield/
│
├── /code
|   ├──/Embbeded_code
|   └──/libraries
│
├── /docs
│   ├── Plant Shield Book -  Project 22 - 2024.pdf
│   ├── Plant Shield Book -  Project 22 - 2024.docx
│   └── FINALPlant - Shield.pptx
│
└── README.md
```

---

## 🚀 Future Enhancements

* Integration with **MQTT** for real-time cloud updates.
* Expansion of the **deep learning model** for multiple crops.
* **Solar-powered** design for energy-efficient operation.
* Enhanced dashboard for advanced analytics and alerts.

---

## 🎓 Academic Information

**Bachelor of Computer Science**

**El Sherouk Academy**

**Graduation Project:** *Plant Shield – Smart Agriculture System*

---


