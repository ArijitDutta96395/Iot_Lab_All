#include <LiquidCrystal.h>
// initialize the library by associating any needed LCD interface pin // with the arduino pin number it is connected to
const int rs = 12, en = 11, d4= 6, d5 = 5, d6=4, d7 = 3; 
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

const int pingPin = 8; // Trigger Pin of Ultrasonic Sensor
const int echoPin = 7; // Echo Pin of Ultrasonic Sensor
void setup() {
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
}

void loop() {
  long duration, inches, cm; 
  pinMode(pingPin, OUTPUT);
  digitalWrite(pingPin, LOW); 
  delayMicroseconds (2); 
  digitalWrite(pingPin, HIGH);
  delayMicroseconds (10);
  digitalWrite(pingPin, LOW);
  pinMode(echoPin, INPUT);
  duration= pulseIn(echoPin, HIGH);
  inches= microsecondsToInches (duration);
  cm = microsecondsToCentimeters (duration);
  lcd.setCursor(0,0); 
  lcd.print(inches); 
  lcd.print("in, "); 
  lcd.print(cm); 
  lcd.print("cm"); 
  delay(1000); 
  lcd.clear();
}
long microsecondsToInches (long microseconds) { 
  return microseconds / 74/2; 
}
long microsecondsToCentimeters (long microseconds) { 
  return microseconds / 29 / 2; 
}

 


