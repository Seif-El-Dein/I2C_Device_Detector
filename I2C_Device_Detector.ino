#include <Wire.h>

const uint8_t SDA_PIN = 6;
const uint8_t SCL_PIN = 7;

void setup() {
  Serial.begin(115200);
  delay(2000);
  Serial.println("\nSimple I2C scanner");

  Wire.begin(SDA_PIN, SCL_PIN);   // SDA, SCL
  Wire.setClock(100000);
}

void loop() {
  Serial.println("Scanning...");
  for (uint8_t addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    uint8_t err = Wire.endTransmission();
    if (err == 0) {
      Serial.print("  Found device at 0x");
      if (addr < 16) Serial.print("0");
      Serial.println(addr, HEX);
    }
  }
  Serial.println("Scan done.\n");
  delay(2000);
}
