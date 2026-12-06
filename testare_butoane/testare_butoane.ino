const int butonNegru = 2;
const int butonGalben = 3;
const int butonAlbastru = 4;
const int butonRosu = 5;
void setup() {
    Serial.begin(9600);
    pinMode(butonNegru, INPUT);
    pinMode(butonGalben, INPUT);
    pinMode(butonAlbastru, INPUT);
    pinMode(butonRosu, INPUT);
    Serial.println("Testare butoane");
}
void loop() {
    if (digitalRead(butonNegru) == HIGH) {
        Serial.println("NEGRU - OK");
    }
    if (digitalRead(butonGalben) == HIGH) {
        Serial.println("GALBEN - PLUS");
    }
    if (digitalRead(butonAlbastru) == HIGH) {
        Serial.println("ALBASTRU - MINUS");
    }
    if (digitalRead(butonRosu) == HIGH) {
        Serial.println("ROSU - CANCEL");
    }
    delay(200);
}