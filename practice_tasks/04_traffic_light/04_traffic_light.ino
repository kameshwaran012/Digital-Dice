// Red: D2,  Yellow: D3,  Green: D4
void light(bool r, bool y, bool g, int ms) {
  digitalWrite(2, r);
  digitalWrite(3, y);
  digitalWrite(4, g);
  delay(ms);
}

void setup() {
  for (byte p = 2; p <= 4; p++) pinMode(p, OUTPUT);
}

void loop() {
  light(1, 0, 0, 5000);   // stop
  light(0, 0, 1, 5000);   // go
  light(0, 1, 0, 2000);   // slow
}
