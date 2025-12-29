#include <Servo.h>

Servo myServo;
int potPin = A1;                   
int servoPin = 3;                   
int ledPins[] = {11, 10, 6, 5, 9}; 
int numLED = 5;

void setup() {
  myServo.attach(servoPin);
  for (int i = 0; i < numLED; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  int potValue = analogRead(potPin);           
  int angle = map(potValue, 0, 1023, 0, 360); 
  myServo.write(angle);
  
  
  int ledIndex = angle / 30;
  if (ledIndex >= numLED) ledIndex = numLED - 1;

  for (int i = 0; i < numLED; i++) {
    if (i == ledIndex) {
      analogWrite(ledPins[i], 255);           
    } else if (i == ledIndex - 1) {
      analogWrite(ledPins[i], 128);           
    } else if (i == ledIndex - 2) {
      analogWrite(ledPins[i], 64);           
    } else {
      analogWrite(ledPins[i], 0);            
    }
  }

  delay(15);
}
