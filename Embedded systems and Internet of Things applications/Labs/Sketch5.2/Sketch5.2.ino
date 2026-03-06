#include <ESP32Servo.h>
int sp = 23;
Servo s;

void setup() {
  // put your setup code here, to run once:
  s.attach(sp);
}

void loop() {
   s.write(0);
   delay(1000);

   s.write(90);
   delay(1000);

   s.write(180);
   delay(1000);

}
