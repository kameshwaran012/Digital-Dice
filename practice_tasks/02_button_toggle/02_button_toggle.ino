// Button: D2 to GND.  LED: D13
bool ledState = LOW;
bool lastReading = HIGH, stable = HIGH;
unsigned long changedAt = 0;

void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(13, OUTPUT);
}

void loop() {
  bool reading = digitalRead(2);
  if (reading != lastReading) changedAt = millis();
  if (millis() - changedAt > 30 && reading != stable) {
    stable = reading;
    if (stable == LOW) {
      ledState = !ledState;
      digitalWrite(13, ledState);
    }
  }
  lastReading = reading;
}
