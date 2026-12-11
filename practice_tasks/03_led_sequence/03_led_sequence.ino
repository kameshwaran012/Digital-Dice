// 8 LEDs on D2 ... D9, each with a 220 ohm resistor
void setup() {
  for (byte i = 0; i < 8; i++) pinMode(2 + i, OUTPUT);
}

void loop() {
  for (byte step = 0; step < 8; step++) {
    byte pattern = 1 << step;          // shift a single 1
    for (byte i = 0; i < 8; i++)
      digitalWrite(2 + i, (pattern >> i) & 1);
    delay(150);
  }
}
