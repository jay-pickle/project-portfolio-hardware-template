// 시작용 예시 코드입니다. 보드의 내장 LED 를 1초 간격으로 깜빡입니다.
// 업로드가 되는지 확인한 뒤 내 프로젝트 코드로 바꿉니다.

#include <Arduino.h>
#include "pins.h"

void setup() {
  Serial.begin(9600);
  pinMode(PIN_STATUS_LED, OUTPUT);
}

void loop() {
  digitalWrite(PIN_STATUS_LED, HIGH);
  delay(500);
  digitalWrite(PIN_STATUS_LED, LOW);
  delay(500);
}
