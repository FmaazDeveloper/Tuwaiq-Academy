#include <WiFi.h>
#include <DHT.h>
// أضف مكتبة السحابة هنا (مثلاً #include <BlynkSimpleEsp32.h>)

char ssid[] = "Tuwaiq's employees";
char pass[] = "Bootcamp@001";
char auth[] = "@EUBBBoPw1wI@OSqitLYcHmiU";

#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  
  // الاتصال بالـ WiFi
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("Connected to WiFi!");
}

void loop() {
  float hum = 10.0;
  float temp = 20.0;

  if (!isnan(hum) && !isnan(temp)) {
    // هنا نرسل البيانات للسحابة
    // مثال: Blynk.virtualWrite(V1, temp);
    Serial.printf("Sending to Cloud -> Temp: %.1f, Hum: %.1f\n", temp, hum);
  }
  delay(5000); // إرسال كل 5 ثوانٍ لتجنب ضغط السيرفر
}