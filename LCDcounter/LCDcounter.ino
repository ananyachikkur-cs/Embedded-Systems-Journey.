#include <LiquidCrystal.h>
LiquidCrystal lcd(11, 12, 4, 5, 6, 7);
int pbutton = 8;
int count=0;
void setup() {
lcd.begin(16,2);
pinMode(pbutton, INPUT);
}

void loop() {
if(digitalRead(pbutton)==HIGH){
lcd.setCursor(0,0);

lcd.print(count++);
while(digitalRead(pbutton)==HIGH);
}
}

