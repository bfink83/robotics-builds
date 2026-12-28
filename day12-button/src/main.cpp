#include <Arduino.h>

void setup() {
  pinMode(2, INPUT_PULLUP);     // built-in pull-up holds pin 2 at 5 V when the button is open
  pinMode(LED_BUILTIN, OUTPUT); // the small light on the board
  Serial.begin(9600);
}

void loop() {
  int reading = digitalRead(2);            // 1 = button open, 0 = button pressed
  digitalWrite(LED_BUILTIN, not(reading)); // light on while the button is pressed
  Serial.println(reading);
  delay(100);
}
