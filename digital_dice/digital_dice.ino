// Digital Dice: 7 LEDs, 1 button, 1 piezo buzzer
const byte LED_PINS[7] = {2, 3, 4, 5, 6, 7, 8};  // LED1 ... LED7
const byte BUTTON = 9;
const byte BUZZER = 10;

// One bit per LED. Rightmost bit = LED1, leftmost = LED7
const byte FACES[6] = {
  0b0001000,  // 1
  0b1000001,  // 2
  0b1001001,  // 3
  0b1100011,  // 4
  0b1101011,  // 5
  0b1110111   // 6
};

void showFace(byte pattern) {
  for (byte i = 0; i < 7; i++) {
    digitalWrite(LED_PINS[i], bitRead(pattern, i));
  }
}

void rollDice() {
  randomSeed(micros() + analogRead(A0));  // press time varies each roll

  // rolling animation, slowing down
  for (int i = 0; i < 12; i++) {
    showFace(FACES[random(0, 6)]);
    tone(BUZZER, 1000, 30);
    delay(60 + i * 15);
  }

  byte result = random(1, 7);   // gives 1 to 6
  showFace(FACES[result - 1]);
  tone(BUZZER, 2000, 300);      // final beep

  Serial.print("You rolled: ");
  Serial.println(result);
}

void setup() {
  for (byte i = 0; i < 7; i++) pinMode(LED_PINS[i], OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);  // pressed = LOW
  pinMode(BUZZER, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {
    delay(30);                          // debounce
    if (digitalRead(BUTTON) == LOW) {
      rollDice();
      while (digitalRead(BUTTON) == LOW) {}  // wait for release
      delay(30);
    }
  }
}
