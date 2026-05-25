#include <Arduino.h>
#include "HomeSpan.h"

namespace {
constexpr int LED_PIN = 2;
}

struct LabLight : Service::LightBulb {
  SpanCharacteristic *power;
  int pin;

  explicit LabLight(int outputPin) : Service::LightBulb(), pin(outputPin) {
    power = new Characteristic::On(false);
    pinMode(pin, OUTPUT);
    digitalWrite(pin, LOW);
  }

  boolean update() override {
    bool isOn = power->getNewVal();
    digitalWrite(pin, isOn ? HIGH : LOW);
    Serial.printf("LabLight changed: %s\n", isOn ? "on" : "off");
    return true;
  }
};

void setup() {
  Serial.begin(115200);

  homeSpan.begin(Category::Lighting, "BJKW HomeSpan Lab");

  new SpanAccessory();
    new Service::AccessoryInformation();
      new Characteristic::Identify();
      new Characteristic::Name("Lab Light");
      new Characteristic::Manufacturer("blackjw1212");
      new Characteristic::SerialNumber("LAB-001");
      new Characteristic::Model("ESP32 DevKit");
      new Characteristic::FirmwareRevision("0.1.0");
    new LabLight(LED_PIN);
}

void loop() {
  homeSpan.poll();
}
