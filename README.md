# Smart Onion Storage System using AI and IoT

## Project Overview

The Smart Onion Storage System is an AI-based IoT application developed to monitor the storage conditions of onions and predict spoilage risks. The system continuously collects environmental data and provides real-time monitoring through a web dashboard.

## Objectives

* Monitor onion storage conditions.
* Reduce spoilage and wastage.
* Provide real-time data visualization.
* Predict future spoilage using AI models.

## Components Used

### Hardware

* Arduino Uno
* ESP32 WiFi Module
* Temperature Sensor
* Humidity Sensor
* Gas Sensor
* Motion Sensor

### Software

* Arduino IDE
* Python
* Flask
* HTML
* JavaScript
* Chart.js

### AI Models

* Random Forest
* Isolation Forest
* LSTM

## Working Principle

1. Arduino Uno reads sensor values.
2. ESP32 receives the sensor data through UART communication.
3. ESP32 sends the data to a Python Flask server using WiFi.
4. Flask stores the data in a CSV file.
5. AI models analyze the sensor data.
6. The web dashboard displays real-time values and spoilage predictions.

## File Structure

Smart_Onion_Storage_System/

├── arduinocode

├── wificode

├── server.py

├── dashboard.html

├── aimodels.py

├── sensor_data.csv

├── rf_model.pkl

├── iso_model.pkl

└── onion_lstm_model.h5

## Features

* Real-time monitoring
* AI-based spoilage prediction
* Data logging
* Web dashboard
* CSV download
* Anomaly detection

## Future Enhancements

* Mobile application
* SMS alerts
* Cloud database integration
* Automatic ventilation control

## Conclusion

The Smart Onion Storage System combines Embedded Systems, IoT, Artificial Intelligence, and Web Technologies to improve agricultural storage management and reduce food loss.
