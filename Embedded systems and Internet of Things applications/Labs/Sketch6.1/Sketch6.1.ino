#include <ESP32Servo.h>

Servo s;
int sp = 23;
int tp = 22;
int ep = 19;

void setup() {
  // put your setup code here, to run once:
  s.attach(sp);
  Serial.begin(115200);
  pinMode(tp, OUTPUT);
  pinMode(ep, INPUT);

}

void loop() {
  digitalWrite(tp, HIGH);
  delayMicroseconds(10);
  digitalWrite(tp, LOW);

  long duration = pulseIn(ep, HIGH, 25000);
  float distance = duration * 0.0343 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if(distance <= 30){
    s.write(180);
    delay(1000);
  }
  else
  {
    s.write(90);
    delay(1000);
  }

}
