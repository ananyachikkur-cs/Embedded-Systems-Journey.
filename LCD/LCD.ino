#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 4, 5, 6, 7);

void setup() {
lcd.begin(16,2);
lcd.setCursor(1,0);
lcd.print("it's me ANANYA");
lcd.setCursor(0,1);
lcd.print("happy to learn");
}

void loop() {
lcd.noBlink();
delay(3000);
lcd.blink();
delay(3000);

}
