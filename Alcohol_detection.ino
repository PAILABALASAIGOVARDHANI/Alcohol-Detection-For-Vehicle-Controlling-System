#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2); // Adjust I2C address if needed

const int mq3Pin = A0;    // MQ-3 sensor analog pin
const int ledPin = 3;     // LED pin
const int relayPin = 4;   // Relay pin to control motor
const int buzzerPin = 5;  // Buzzer pin

int threshold = 300;      // Alcohol level threshold

void setup() {
  lcd.begin(16, 2);
  lcd.print("Alcohol Detect");
  
  pinMode(mq3Pin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(relayPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  
  digitalWrite(relayPin, HIGH); // Keep motor on initially
  digitalWrite(ledPin, LOW);
  digitalWrite(buzzerPin, LOW);
}

void loop() {
  int alcoholLevel = analogRead(mq3Pin); // Read alcohol level from MQ-3 sensor
  
  lcd.setCursor(0, 1);
  lcd.print("Level: ");
  lcd.print(alcoholLevel);
  lcd.print("   "); // Clear any extra characters
  
  if (alcoholLevel > threshold) {
    digitalWrite(ledPin, HIGH);    // Turn on LED
    digitalWrite(relayPin, LOW);   // Turn off motor (relay activated)
    digitalWrite(buzzerPin, HIGH); // Sound buzzer
  } else {
    digitalWrite(ledPin, LOW);     // Turn off LED
    digitalWrite(relayPin, HIGH);  // Turn on motor
    digitalWrite(buzzerPin, LOW);  // Turn off buzzer
  }
  
  delay(500); // Wait for half a second before next read
}