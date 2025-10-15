const int TACH_PIN = 3;

unsigned long lastPulseTime = 0;

void setup() {
  pinMode(TACH_PIN, OUTPUT);
  digitalWrite(TACH_PIN, LOW);
}

void loop() {
  unsigned long now = micros();
  if (now - lastPulseTime >= 5000) {
    digitalWrite(TACH_PIN, !digitalRead(TACH_PIN));
    lastPulseTime = now;
  }
}
