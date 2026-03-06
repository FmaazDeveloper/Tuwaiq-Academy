int btn = 4;
int led = 5;

void setup() {
  // put your setup code here, to run once:
  // pinMode(btn, INPUT);
  // Serial.begin(115200);


  //Task
  Serial.begin(115200);
  pinMode(btn, INPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  // Serial.println(analogRead(btn));
  // delay(1000);

  // Task
  int pot = analogRead(btn);
  int mapped = map(pot,0,4095,0,255);

  digitalWrite(led, HIGH);
  delay(mapped);
  digitalWrite(led, LOW);
  delay(mapped);

  Serial.print("Pot:");
  Serial.print(pot);
  Serial.print(" | Mapped:");
  Serial.println(mapped);
  
  delay(200);
}
