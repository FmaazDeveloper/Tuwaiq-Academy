int pinNumber = 4;
void setup() {
  // put your setup code here, to run once:
  pinMode(pinNumber, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(pinNumber, HIGH);
  delay(500);
  digitalWrite(pinNumber, LOW);
  delay(500);
}
