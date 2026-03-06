#include<DHT.h>
#include <Wire.h>
#include <Adafruit_SSD1306.h>

String message = "Trying to connect...";

#define DHTPIN 4
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);
Adafruit_SSD1306 display(128, 64, &Wire, -1);


void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  dht.begin();

  //Screen code
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.print(message);

  display.display();
  //end
}

void loop() {
  float hum = dht.readHumidity();
  float temp = dht.readTemperature();

  if(isnan(hum) || isnan(temp)){
    message = "Field to read from\nDHT sensor";
    display.clearDisplay();
    display.setCursor(0, 0);
    display.print(message);
    display.display();
    delay(2000);
    return;
  }

  message = "Hum: " + String(hum) + "%\nTemp: " + String(temp);
  display.clearDisplay();
  display.setCursor(0, 0);
  display.print(message);
  display.display();

  delay(2000);

}
