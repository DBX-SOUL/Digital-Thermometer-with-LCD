# Digital-Thermometer-with-LCD
📌 Overview

This project is a Digital Thermometer built using an ESP32, a DS18B20 digital temperature sensor, and a 16×2 I2C LCD. The system continuously measures the ambient temperature and displays it in both Celsius (°C) and Fahrenheit (°F) on the LCD. The temperature readings are also sent to the Arduino Serial Monitor for debugging and monitoring.

This project is ideal for learning sensor interfacing, I2C communication, and embedded programming with the ESP32.

✨ Features
🌡️ Real-time temperature measurement
📟 Displays temperature on a 16×2 I2C LCD
🔄 Shows values in both Celsius and Fahrenheit
💻 Serial Monitor output for debugging
⚠️ Detects sensor disconnection and displays an error message
⚡ Refreshes readings every second

🛠️ Hardware Requirements
ESP32 Development Board
DS18B20 Digital Temperature Sensor
16×2 I2C LCD Display
4.7 kΩ Pull-up Resistor
Breadboard
Jumper Wires
USB Cable

🔌 Circuit Connections
DS18B20 Sensor
Component	ESP32 GPIO
DATA	GPIO 4
VCC	3.3V
GND	GND

Note: Connect a 4.7 kΩ pull-up resistor between the DATA pin and VCC.

16×2 I2C LCD
LCD Pin	ESP32 GPIO
SDA	GPIO 21
SCL	GPIO 22
VCC	5V (or 3.3V depending on the module)
GND	GND

LCD I2C Address: 0x27
If your display does not work, try changing the address to 0x3F.

📚 Required Libraries
Install the following libraries using the Arduino IDE Library Manager:
OneWire
DallasTemperature
LiquidCrystal_I2C
Wire (built into Arduino IDE)

📂 Project Structure
Digital-Thermometer-LCD/
│
├── 2_Digital_Thermometer_LCD.ino
├── README.md
├── Circuit_Diagram.png      (Optional)
├── Images/                  (Optional)
├── Demo_Video.mp4           (Optional)
└── LICENSE

🚀 How to Run
Install the required libraries.
Connect the hardware as shown above.
Open 2_Digital_Thermometer_LCD.ino in Arduino IDE.
Select ESP32 Dev Module from Tools → Board.
Choose the correct COM port.
Upload the code.
Open the Serial Monitor at 115200 baud.

🔄 Working Principle
The ESP32 initializes the DS18B20 sensor and the LCD.
Every second, the sensor measures the temperature.
The temperature is converted to both Celsius and Fahrenheit.
The LCD displays the latest readings.
If the sensor is disconnected, an error message is shown on the LCD and Serial Monitor.

📷 Sample LCD Output
Temp: 28.6°C
     83.5°F
     
💡 Future Improvements
Wi-Fi temperature monitoring
IoT dashboard using MQTT or Blynk
Data logging to an SD card
OLED display support
Temperature alarm with buzzer
Mobile app integration

🎯 Learning Outcomes
ESP32 programming
DS18B20 sensor interfacing
I2C communication
LCD display control
Embedded C programming
Real-time sensor data acquisition
