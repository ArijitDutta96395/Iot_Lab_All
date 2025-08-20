#include <LiquidCrystal.h>

// initialize the library by associating any needed LCD interface pin

// with the arduino pin number it is comected to

const int rs = 12, en=11, d4=6, d5=5, d6=4, d7 = 3; 
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

float celsius;
int temp = 0;

void setup() {
pinMode (temp, INPUT);
}

void loop() {
// set the cursor to column e, line 1
// (note: line 1 is the second row, since counting begins with 8):
celsius=analogRead(temp)*0.0048828125;
celsius=(celsius-0.5) *1000;
lcd.setCursor(0,1);
lcd.print("Temp: ");
lcd.print(celsius);
lcd.print("C");
delay(1000);
lcd.clear();

}