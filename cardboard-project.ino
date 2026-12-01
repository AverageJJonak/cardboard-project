#include <Servo.h>

Servo strawServo;   // servo 1, pin 9
Servo stickServo;   // servo 2, pin 10

bool strawDown = false;
bool stickDown = false;

void setup() {
  pinMode(2, INPUT_PULLUP);   // straw house copper tape
  pinMode(3, INPUT_PULLUP);   // stick house copper tape

  strawServo.write(0);
  strawServo.attach(9);
  delay(500);
  stickServo.write(0);
  stickServo.attach(10);
}

void loop() {
  if (digitalRead(2) == LOW && !strawDown) {
    strawServo.write(90);
    strawDown = true;
  }
  if (digitalRead(3) == LOW && !stickDown) {
    stickServo.write(90);
    stickDown = true;
  }
}