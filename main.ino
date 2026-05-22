#include <Servo.h>

Servo myServo;

const int potPin = A0;
const int servoPin = 9;

const int redLed = 2;
const int yellowLed = 3;
const int greenLed = 4;

const int buzzerPin = 7;

void setup() {

  Serial.begin(9600);

  myServo.attach(servoPin);

  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);

  pinMode(buzzerPin, OUTPUT);
}

void loop() {

  int potValue = analogRead(potPin);

  int angle = map(potValue, 0, 1023, 0, 180);

  myServo.write(angle);

  Serial.print("Potentiometer Value: ");
  Serial.print(potValue);

  Serial.print(" | Servo Angle: ");
  Serial.print(angle);

  Serial.println(" degrees");

  if (angle >= 0 && angle <= 60) {

    digitalWrite(redLed, HIGH);
    digitalWrite(yellowLed, LOW);
    digitalWrite(greenLed, LOW);

  }
  else if (angle >= 61 && angle <= 120) {

    digitalWrite(redLed, LOW);
    digitalWrite(yellowLed, HIGH);
    digitalWrite(greenLed, LOW);

  }
  else {

    digitalWrite(redLed, LOW);
    digitalWrite(yellowLed, LOW);
    digitalWrite(greenLed, HIGH);

  }

  if (angle > 150) {

    tone(buzzerPin, 1000);

  }
  else {

    noTone(buzzerPin);

  }

  delay(100);
}