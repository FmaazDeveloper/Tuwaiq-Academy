int ep = 18;
int tp = 5;
int led = 23;
const int maxSize = 100;
long durations[maxSize];
float distances[maxSize];
float speeds[maxSize];
unsigned long timeStamps[maxSize];
int i = 0;
String speedMessage = "The speed not count it yet!";
float speedLimit = 0.15;

std::pair<long, float> getSensorData() {
  digitalWrite(tp, LOW);
  delayMicroseconds(2);
  digitalWrite(tp, HIGH);
  delayMicroseconds(10);
  digitalWrite(tp, LOW);

  long duration = pulseIn(ep, HIGH, 25000);
  float distance = duration * 0.0343 / 2;

  return {duration, distance};
}

void setup() {
  Serial.begin(115200);
  pinMode(tp, OUTPUT);
  pinMode(ep, INPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  auto result = getSensorData();
  timeStamps[i] = millis();
  durations[i] = result.first;
  distances[i] = result.second;
  
  if(i > 0){
    speeds[i-1] = abs((distances[i] - distances[i-1]) / (timeStamps[i] - timeStamps[i-1]));
    speedMessage = "-----------------------------------" + String(i) + "-----------------------------------\n" +
                    "The Speed is: " + String(speeds[i-1]) + " cm/ms\n" +
                    "The Ditance between " + String(distances[i]) + "cm and " + String(distances[i-1]) + " cm\n" +
                    "The Time between " + String(timeStamps[i]) + "ms and " + String(timeStamps[i-1]) + + "ms\n" + 
                    "-----------------------------------" + String(i) + "-----------------------------------";
  
    if(speeds[i-1] > speedLimit){
      digitalWrite(led, HIGH);
    }
    else
    {
      digitalWrite(led, LOW);
    }

  }
  Serial.println(speedMessage);
  i++;
  delay(150);

  if(i == maxSize)
    i = 0;
}
