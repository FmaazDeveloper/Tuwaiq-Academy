int piz = 5;
int led = 4;
int tp = 6;
int ep = 7;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  pinMode(piz, OUTPUT);
  pinMode(led, OUTPUT);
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

  if(distance < 10){
    digitalWrite(led, HIGH);
    tone(piz, 750);
    delay(250);
  }
  else if(distance < 30){
    digitalWrite(led, HIGH);
    tone(piz, 500);
    delay(250);
  }
  else if(distance < 50){
    digitalWrite(led, HIGH);
    tone(piz, 250);
    delay(250);
  }
  else
  {
    noTone(piz);
    digitalWrite(led, LOW);
    delay(1000);
  }
  
}
