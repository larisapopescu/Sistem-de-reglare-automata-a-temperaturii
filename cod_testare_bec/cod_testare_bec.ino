const int MOSFET = 9;
const int butonOK = 2;
const int butonCancel = 5;

void setup() {
    digitalWrite(MOSFET, LOW);
    pinMode(MOSFET, OUTPUT);

    pinMode(butonOK, INPUT);
    pinMode(butonCancel, INPUT);

    Serial.begin(9600);
    Serial.println("Sistem pregatit");
}

void loop() {
    if (digitalRead(butonOK) == HIGH) {
        digitalWrite(MOSFET, HIGH);
        Serial.println("Bec pornit");
    }

    if (digitalRead(butonCancel) == HIGH) {
        digitalWrite(MOSFET, LOW);
        Serial.println("Bec oprit");
    }

    delay(50);
}