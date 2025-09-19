#include "SPort.h"

SPortHub hub(0x16, 4, false);
SimpleSPortSensor sensor(0x0900); //ADC3

void setup() {
  pinMode(LED_BUILTIN,OUTPUT);
  Serial.begin(115200);
  Serial.println("LipoSensor");
  hub.registerSensor(sensor);
  hub.begin();
}

void loop() {
  digitalWrite(LED_BUILTIN,millis()%1000<10?HIGH:LOW);
  int v=analogRead(A4);
  sensor.value=(v/1024.0)*1330;
  // Serial.println(sensor.value);
  hub.handle();
}
