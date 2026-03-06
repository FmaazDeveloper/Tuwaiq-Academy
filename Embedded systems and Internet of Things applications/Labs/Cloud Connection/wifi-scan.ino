#include "thingProperties.h"
#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT11 // أو DHT22 حسب اللي عندك
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  delay(1500); 

  initProperties();

  // الاتصال بالكلاود
  ArduinoCloud.begin(ArduinoIoTPreferredConnection);
  
  dht.begin();
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();
}

void loop() {
  ArduinoCloud.update();
  
  // إرسال قيم ثابتة للتجربة فوراً
  temperature = 28.5; 
  humidity = 55.0;
  
  // إذا كنت تريد قراءة الحساس الحقيقي فعل هذا السطر:
  // temperature = dht.readTemperature();
  // humidity = dht.readHumidity();

  Serial.println("Sending data to Cloud...");
  delay(2000); 
}