#include <Arduino.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>
#include "config.h"

// Initialize Peripherals
#define DHTTYPE DHT22
DHT dht(DHT_PIN, DHTTYPE);
LiquidCrystal_I2C lcd(LCD_I2C_ADDR, 16, 2);

void setup() {
  Serial.begin(9600);
  
  dht.begin();
  lcd.init();
  lcd.backlight();
  
  pinMode(PIR_PIN, INPUT);
  pinMode(LDR_PIN, INPUT);
  pinMode(SEC_SWITCH, INPUT_PULLUP);
  pinMode(MAN_SWITCH, INPUT_PULLUP);
  
  pinMode(LIGHT_PIN, OUTPUT);
  pinMode(FAN_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  
  // Power-on display
  lcd.setCursor(0, 0);
  lcd.print("Smart Home Ctrl");
  lcd.setCursor(0, 1);
  lcd.print("Firmware Init...");
  delay(1500);
  lcd.clear();
}

void loop() {
  // 1. Data Acquisition
  bool motionDetected = digitalRead(PIR_PIN);
  int lightLevel = analogRead(LDR_PIN);
  float temp = dht.readTemperature();
  
  // Active-LOW input evaluation
  bool secMode = (digitalRead(SEC_SWITCH) == LOW);
  bool manMode = (digitalRead(MAN_SWITCH) == LOW);
  
  // 2. High-Priority Security Module
  if (secMode && motionDetected) {
    digitalWrite(BUZZER_PIN, HIGH);
    digitalWrite(LIGHT_PIN, HIGH);
    
    lcd.setCursor(0, 0);
    lcd.print("! INTRUDER ALERT");
    lcd.setCursor(0, 1);
    lcd.print("SYSTEM LOCKED   ");
    
    Serial.println("[CRITICAL] Intruder Detected! Security Alarm Activated.");
    delay(500);
    return; // Block execution to prioritize security state
  } else {
    digitalWrite(BUZZER_PIN, LOW);
  }

  // 3. Automation & Manual Override Logic
  bool lightState = false;
  bool fanState = false;

  if (manMode) {
    // Manual override state
    lightState = true;
    fanState = true;
  } else {
    // Automated Environmental Logic
    if (motionDetected && (lightLevel < DARK_THRESHOLD)) {
      lightState = true;
    }
    if (!isnan(temp) && (temp > TEMP_THRESHOLD)) {
      fanState = true;
    }
  }

  // 4. Actuator Execution
  digitalWrite(LIGHT_PIN, lightState ? HIGH : LOW);
  digitalWrite(FAN_PIN, fanState ? HIGH : LOW);

  // 5. Telemetry & Display
  lcd.setCursor(0, 0);
  lcd.print("T:");
  if (isnan(temp)) {
    lcd.print("--.-");
  } else {
    lcd.print(temp, 1);
  }
  lcd.print("C ");
  lcd.print(secMode ? "[ARM]" : "[OFF]");
  
  lcd.setCursor(0, 1);
  lcd.print("L:"); lcd.print(lightState ? "ON " : "OFF");
  lcd.print(" F:"); lcd.print(fanState ? "ON " : "OFF");

  // Serial Monitor Output
  Serial.print("Temp: "); Serial.print(temp);
  Serial.print("C | LDR: "); Serial.print(lightLevel);
  Serial.print(" | Motion: "); Serial.print(motionDetected);
  Serial.print(" | Sec: "); Serial.print(secMode ? "ARM" : "DIS");
  Serial.print(" | Man: "); Serial.println(manMode ? "ON" : "OFF");

  delay(500);
}