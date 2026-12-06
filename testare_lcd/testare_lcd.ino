#include <LiquidCrystal.h>
LiquidCrystal lcd(6, 7, 8, 10, 11, 12);
void setup() {
    lcd.begin(16, 2);
    lcd.setCursor(0, 0);
    lcd.print("Test");
    lcd.setCursor(0, 1);
    lcd.print("LCD functioneaza");
}
void loop() {
}