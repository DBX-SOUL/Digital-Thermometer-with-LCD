/*
  DIGITAL THERMOMETER WITH LCD - ESP32
  ----------------------------------------
  Reads temperature from a DS18B20 waterproof/digital temp sensor
  and displays it on a 16x2 I2C LCD.

  LIBRARIES NEEDED (install via Library Manager):
    - OneWire            (by Paul Stoffregen)
    - DallasTemperature   (by Miles Burton)
    - LiquidCrystal_I2C   (by Frank de Brabander / John Rickman)

  WIRING:
    DS18B20 DATA -> GPIO 4  (with a 4.7k ohm pull-up resistor between DATA and VCC)
    DS18B20 VCC  -> 3.3V
    DS18B20 GND  -> GND

    I2C LCD SDA -> GPIO 21
    I2C LCD SCL -> GPIO 22
    I2C LCD VCC -> 5V (or 3.3V depending on module)
    I2C LCD GND -> GND

  NOTE: Most I2C LCD backpacks default to address 0x27 or 0x3F.
  If the display shows nothing, run an I2C scanner sketch to find the address.
*/

#include <OneWire.h>
#include <DallasTemperature.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define ONE_WIRE_BUS 4

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

// Change address to 0x3F if 0x27 doesn't work for your module
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(115200);
  sensors.begin();

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Digital Thermo");
  lcd.setCursor(0, 1);
  lcd.print("Initializing...");
  delay(1500);
  lcd.clear();
}

void loop() {
  sensors.requestTemperatures();
  float tempC = sensors.getTempCByIndex(0);
  float tempF = tempC * 9.0 / 5.0 + 32.0;

  if (tempC == DEVICE_DISCONNECTED_C) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Sensor Error!");
    Serial.println("Error: Could not read temperature data");
  } else {
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(tempC, 1);
    lcd.print((char)223); // degree symbol
    lcd.print("C   ");

    lcd.setCursor(0, 1);
    lcd.print("     ");
    lcd.print(tempF, 1);
    lcd.print((char)223);
    lcd.print("F   ");

    Serial.print("Temperature: ");
    Serial.print(tempC);
    Serial.print(" C / ");
    Serial.print(tempF);
    Serial.println(" F");
  }

  delay(1000);
}
