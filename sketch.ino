const int BUTTON = 2;
const int BUZZER = 8;

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {
    tone(BUZZER, 1000);
  } else {
    noTone(BUZZER);
  }
}