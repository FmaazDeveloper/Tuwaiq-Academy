#include <Wire.h>
// #include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

int c = 128;
int r = 64;

Adafruit_SSD1306 display(c, r, &Wire, -1);

void setup() {
  // put your setup code here, to run once:
  Wire.begin(21, 22);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.print("Hello World");

  display.display();
}

void loop() {
  for (int i = 0; i < r - 8; i += 8) { 
    
    for (int j = 0; j < c - 60; j += 2) { 
      display.clearDisplay();
      display.setCursor(j, i);
      display.print("Hello World");
      display.display();
      delay(5); 
    }
    
  }
}
