#include <LiquidCrystal.h>
LiquidCrystal lcd(6, 7, 8, 10, 11, 12);
const int butonOK = 2;
const int butonPlus = 3;
const int butonMinus = 4;
const int butonCancel = 5;
int contor = 0;
void afisareContor() {
    lcd.setCursor(0, 1);
    lcd.print("                ");
    lcd.setCursor(0, 1);
    lcd.print("Valoare: ");
    lcd.print(contor);
}
void afisareMesaj(const char* mesaj) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(mesaj);
    afisareContor();
}
void setup() {
    lcd.begin(16, 2);
    pinMode(butonOK, INPUT);
    pinMode(butonPlus, INPUT);
    pinMode(butonMinus, INPUT);
    pinMode(butonCancel, INPUT);
    afisareMesaj("Sistem pregatit");
}
void loop() {

    // butonul negru
    if (digitalRead(butonOK) == HIGH) {
        afisareMesaj("Program pornit");
        delay(50);
        while (digitalRead(butonOK) == HIGH) {}
        delay(50);
    }
    // butonul galben
    if (digitalRead(butonPlus) == HIGH) {
        contor++;
        afisareMesaj("Buton PLUS");
        delay(50);
        while (digitalRead(butonPlus) == HIGH) {}
        delay(50);
    }
    // butonul albastru
    if (digitalRead(butonMinus) == HIGH) {
        contor--;
        afisareMesaj("Buton MINUS");
        delay(50);
        while (digitalRead(butonMinus) == HIGH) {}
        delay(50);
    }
    // butonul rosu
    if (digitalRead(butonCancel) == HIGH) {
        contor = 0;
        afisareMesaj("Program oprit");
        delay(50);
        while (digitalRead(butonCancel) == HIGH) {}
        delay(50);
    }
}