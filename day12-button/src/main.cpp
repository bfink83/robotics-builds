#include <Arduino.h>


void setup() {
  pinMode(2, INPUT_PULLUP);            // pin 2 only senses voltage
  pinMode(LED_BUILTIN, OUTPUT); // the small light on the board
  Serial.begin(9600);           // lets the Arduino send text to your Mac
}

void loop() {
  int reading = digitalRead(2);       // 1 = near 5 V, 0 = near 0 V
  digitalWrite(LED_BUILTIN, not(reading)); // light on when it reads 0
  Serial.println(reading);            // show the number on your Mac
  delay(100);                         // wait a tenth of a second
}
