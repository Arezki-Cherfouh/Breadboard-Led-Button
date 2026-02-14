#include <Arduino.h>

const int BUTTON_PIN = 2;
const int LED_A = 13;
const int LED_B = 12;
const int BUZZER = 8;

void setup() {
  pinMode(BUTTON_PIN, INPUT);
  pinMode(LED_A, OUTPUT);
  pinMode(LED_B, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);

  if (buttonState == HIGH) {
    // Sequence 1
    digitalWrite(LED_A, HIGH);
    digitalWrite(LED_B, LOW);
    tone(BUZZER, 1000); // Play 1000Hz tone
    delay(150);

    // Sequence 2
    digitalWrite(LED_A, LOW);
    digitalWrite(LED_B, HIGH);
    tone(BUZZER, 800);  // Play 800Hz tone
    delay(150);
  } else {
    // Turn everything off when button is released
    digitalWrite(LED_A, LOW);
    digitalWrite(LED_B, LOW);
    noTone(BUZZER);
  }
}