int ledPin = 9;
int potPin = A0;
int potValue = 0;
int blinkRate = 0;
void setup(){
  pinMode (ledPin, OUTPUT);
} 

void loop() {
  potValue = analogRead(potPin);
  blinkRate = map (potValue, 0, 1023, 100, 100);
  digitalWrite (ledPin, HIGH);
  delay (blinkRate); 
  delay(5);
  digitalWrite (ledPin, LOW);
  delay (blinkRate);
} 





