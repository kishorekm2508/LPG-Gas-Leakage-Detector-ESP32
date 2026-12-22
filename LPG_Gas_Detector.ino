#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

const int GAS_PIN = 34;
const int BUZZER = 25;
const int GREEN = 26;
const int RED = 27;

// Demonstration threshold only. Calibrate appropriately for supervised demos.
const int THRESHOLD = 1500;

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void showText(const char *msg, int value) {
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(2);
  display.setCursor(0, 8);
  display.println(msg);

  if (value >= 0) {
    display.setTextSize(1);
    display.setCursor(0, 44);
    display.print("Sensor value: ");
    display.print(value);
  }

  display.display();
}

void setup() {
  Serial.begin(115200);

  pinMode(BUZZER, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(RED, OUTPUT);

  digitalWrite(BUZZER, LOW);
  digitalWrite(GREEN, LOW);
  digitalWrite(RED, LOW);

  Wire.begin(21, 22);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED not found");
    while (true) {
      delay(1000);
    }
  }

  showText("Warming up", -1);
  delay(60000);  // Demonstration warm-up only; not full sensor conditioning.
}

void loop() {
  int gas = analogRead(GAS_PIN);
  bool leak = gas > THRESHOLD;

  digitalWrite(RED, leak);
  digitalWrite(BUZZER, leak);
  digitalWrite(GREEN, !leak);

  showText(leak ? "GAS LEAK!" : "SAFE", gas);
  Serial.println(gas);

  delay(500);
}
