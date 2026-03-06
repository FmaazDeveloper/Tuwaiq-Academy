// int btn = 4;
// int led = 5;
// int maxValue = 4095;

// Task
int tp = 5;
int ep = 4;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  // pinMode(btn, INPUT);
  // pinMode(led, OUTPUT);

  // Task
  pinMode(tp, OUTPUT);
  pinMode(ep, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  // int readBtn = analogRead(btn);
  // if(readBtn < maxValue / 2){
  //   digitalWrite(led, HIGH);
  // }
  // else{
  //   digitalWrite(led, LOW);
  // }
  // Serial.println(readBtn);
  // delay(500);

  // Task

  digitalWrite(tp, HIGH);
  delayMicroseconds(10);
  digitalWrite(tp, LOW);

  long duration = pulseIn(ep, HIGH, 25000);
  float distance = duration * 0.0343 / 2;
  
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500);
}
