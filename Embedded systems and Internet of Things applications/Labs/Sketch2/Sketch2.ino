int led = 5;
int btn = 4;
int btnCounter = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT);
  pinMode(btn, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(btn) == HIGH && btnCounter % 2 == 1){
    btnCounter += 1;
    digitalWrite(led, HIGH);
  }
  else if(!digitalRead(btn) == LOW && btnCounter % 2 == 0){
    btnCounter += 1;
    digitalWrite(led, LOW);
  }
}
