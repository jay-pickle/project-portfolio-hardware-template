// 핀 번호를 이 파일 한 곳에 모읍니다.
// 코드 안에서는 숫자 대신 여기서 정한 이름을 씁니다.
// 핀을 바꾸면 hardware/wiring.md 의 표와 회로도도 함께 고칩니다.

#pragma once

#include <Arduino.h>

const uint8_t PIN_STATUS_LED = LED_BUILTIN;  // 보드 내장 LED

// 예시
// const uint8_t PIN_TRIG   = 9;   // HC-SR04 Trig
// const uint8_t PIN_ECHO   = 10;  // HC-SR04 Echo
// const uint8_t PIN_BUZZER = 6;   // 부저 (PWM)
