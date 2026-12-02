#include <Servo.h>

Servo straw, wood, door, trap;
bool doorOpen = false;  // remembers that the door already opened

void setup() {
  pinMode(3, INPUT_PULLUP);  // straw house strips
  pinMode(2, INPUT_PULLUP);  // wood house strips
  pinMode(4, INPUT_PULLUP);  // brick house door strips
  pinMode(5, INPUT_PULLUP);  // trap door strips

  straw.write(0); straw.attach(10); delay(500);
  wood.write(0);  wood.attach(9);   delay(500);
  door.write(0);  door.attach(6);   delay(500);
  trap.write(0);  trap.attach(11);
}

void loop() {
  if (digitalRead(3) == LOW) straw.write(60); else straw.write(0);
  if (digitalRead(2) == LOW) wood.write(60);  else wood.write(0);

  // Brick house door: opens once and STAYS open
  if (digitalRead(4) == LOW && !doorOpen) {
    door.write(90);
    doorOpen = true;
  }

  if (digitalRead(5) == LOW) trap.write(90); else trap.write(0);
}