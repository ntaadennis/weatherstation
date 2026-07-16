#include <Wire.h>
#include <Adafruit_BME280.h>
#include <U8g2lib.h>

#define BME_ADDRESS 0x76
#define DELAY_TIME 1000
#define TEMP_OFFSET -3.0

Adafruit_BME280 bme;
U8G2_SH1106_128X64_NONAME_F_HW_I2C display(U8G2_R0, U8X8_PIN_NONE);

// Globale Sensorwerte, damit alle Screen-Funktionen darauf zugreifen können
float temp = 0;
float hum  = 0;
float pres = 0;

void i2cReset() {
  Wire.end();
  delay(2000);
  Wire.begin();
}

void setup() {
  Serial.begin(9600);
  delay(2000);
  i2cReset();
  display.begin();
  display.clearBuffer();

  if (!bme.begin(BME_ADDRESS, &Wire)) {
    Serial.println("Kein BME280 gefunden!");
  } else {
    Serial.println("BME280 OK");
  }

  // Forced Mode: Sensor misst nur auf Abruf und schlaeft danach.
  // Verhindert Selbsterwaermung durch Dauermessung im Normal Mode.
  bme.setSampling(Adafruit_BME280::MODE_FORCED,
                  Adafruit_BME280::SAMPLING_X1,  // Temperatur
                  Adafruit_BME280::SAMPLING_X1,  // Druck
                  Adafruit_BME280::SAMPLING_X1,  // Feuchtigkeit
                  Adafruit_BME280::FILTER_OFF);
}

void loop() {
  bme.takeForcedMeasurement(); // stoesst eine einzelne Messung an, danach schlaeft der Sensor

  hum  = bme.readHumidity();
  pres = bme.readPressure() / 100.0F;
  temp = bme.readTemperature() + TEMP_OFFSET;

  // Nur EINE der beiden Zeilen aktiv lassen, die andere auskommentieren:
  //screenClean();
  screenDebug();

  delay(DELAY_TIME);
}

void screenClean() {
  display.clearBuffer();
  display.setFont(u8g2_font_logisoso28_tn);
  display.setCursor(2, 50);
  display.print((int)round(temp));

  display.setFont(u8g2_font_10x20_tr);
  display.setCursor(36, 27);
  display.print("o");

  display.setFont(u8g2_font_logisoso28_tr);
  display.setCursor(43, 50);
  display.print("C");

  display.setFont(u8g2_font_7x13_tr);
  display.setCursor(80, 37);
  display.print((int)round(hum));
  display.print("%");

  display.setCursor(80, 50);
  display.print((int)round(pres));
  display.print("hPa");

  display.sendBuffer();
}

void screenDebug() {
  display.clearBuffer();
  display.setFont(u8g2_font_7x13_tr);

  display.setCursor(2, 12);
  display.print("Temp: ");
  display.print(temp, 2);   // 2 Nachkommastellen, ungerundet
  display.print(" C");

  display.setCursor(2, 28);
  display.print("Hum:  ");
  display.print(hum, 2);
  display.print(" %");

  display.setCursor(2, 44);
  display.print("Pres: ");
  display.print(pres, 2);
  display.print(" hPa");

  display.setCursor(2, 60);
  display.print("raw t:");
  display.print(bme.readTemperature(), 4); // extra Präzision zum Vergleichen

  display.sendBuffer();
}