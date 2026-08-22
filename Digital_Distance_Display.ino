/*
 * ALPHA DIGITRONIX SOLUTIONS
 * ADS Arduino Inventor Kit
 *
 * PROJECT 26: DIGITAL DISTANCE DISPLAY
 *
 * HC-SR04:
 * VCC  -> 5V
 * GND  -> GND
 * TRIG -> D9
 * ECHO -> D10
 *
 * I2C LCD:
 * VCC -> 5V
 * GND -> GND
 * SDA -> A4
 * SCL -> A5
 */

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define TRIG_PIN 9
#define ECHO_PIN 10

LiquidCrystal_I2C lcd(0x27, 16, 2);

float measureDistance() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration =
      pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2.0;
}

void setup() {

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  Serial.begin(9600);

  lcd.init();
  lcd.backlight();

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ADS INVENTOR KIT");

  lcd.setCursor(0, 1);
  lcd.print("DISTANCE METER");

  delay(2000);
  lcd.clear();

  Serial.println("--------------------------------");
  Serial.println("ALPHADIGITRONIX SOLUTIONS");
  Serial.println("DIGITAL DISTANCE DISPLAY");
  Serial.println("--------------------------------");
}

void loop() {

  float distance = measureDistance();

  lcd.setCursor(0, 0);
  lcd.print("DISTANCE:       ");

  lcd.setCursor(0, 1);

  if (distance < 0) {

    lcd.print("OUT OF RANGE    ");
    Serial.println("Object out of range");

  } else {

    // Clear old characters
    lcd.print("                ");

    lcd.setCursor(0, 1);
    lcd.print(distance, 1);
    lcd.print(" cm");

    Serial.print("Distance: ");
    Serial.print(distance, 1);
    Serial.println(" cm");
  }

  delay(500);
}