#include <LiquidCrystal.h>
LiquidCrystal lcd(6, 7, 8, 10, 11, 12);
const int butonOK = 2;
const int butonPlus = 3;
const int butonMinus = 4;
const int butonCancel = 5;
const int pinSenzor = A0;
int TSET = 50;
float temperatura = 0;
void setup() {
    Serial.begin(9600);
    lcd.begin(16, 2);
    pinMode(butonOK, INPUT);
    pinMode(butonPlus, INPUT);
    pinMode(butonMinus, INPUT);
    pinMode(butonCancel, INPUT);
    lcd.print("Sistem pregatit");
    delay(1000);
    lcd.clear();
}
void loop() {
    int adc = analogRead(pinSenzor);
    float tensiune = adc * 5.0 / 1023.0;
    temperatura = (tensiune - 0.5) * 100.0;
    if (digitalRead(butonPlus) == HIGH) {
        TSET++;
        delay(50);
        while (digitalRead(butonPlus) == HIGH) {}
        delay(50);
    }
    if (digitalRead(butonMinus) == HIGH) {
        TSET--;
        delay(50);
        while (digitalRead(butonMinus) == HIGH) {}
        delay(50);
    }
    if (digitalRead(butonCancel) == HIGH) {
        TSET = 50;
        delay(50);
        while (digitalRead(butonCancel) == HIGH) {}
        delay(50);
    }
    if (digitalRead(butonOK) == HIGH) {
        lcd.clear();
        lcd.print("Temperatura OK");
        delay(1000);
        lcd.clear();
    }
    lcd.setCursor(0, 0);
    lcd.print("SET: ");
    lcd.print(TSET);
    lcd.write(byte(223));
    lcd.print("C       ");
    lcd.setCursor(0, 1);
    lcd.print("CUR: ");
    lcd.print(temperatura, 1);
    lcd.write(byte(223));
    lcd.print("C     ");
    Serial.print("Temperatura: ");
    Serial.println(temperatura);
    delay(200);
}