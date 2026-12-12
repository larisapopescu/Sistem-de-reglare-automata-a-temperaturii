const int MOSFET_PIN = 9;

void setup() {
  pinMode(MOSFET_PIN, OUTPUT);
  digitalWrite(MOSFET_PIN, LOW);
}

void loop() {
  digitalWrite(MOSFET_PIN, HIGH);
  delay(1000);

  digitalWrite(MOSFET_PIN, LOW);
  delay(1000);
}