#ifndef ARDUINO_COMPAT_H
#define ARDUINO_COMPAT_H

#if defined(ARDUINO)
#include <Arduino.h>
#else
typedef unsigned char uint8_t;

constexpr int OUTPUT = 1;
constexpr int HIGH = 1;
constexpr int LOW = 0;
constexpr uint8_t A3 = 3;
constexpr uint8_t A4 = 4;

inline void pinMode(uint8_t, int) {}
inline void digitalWrite(uint8_t, int) {}
inline void analogWrite(uint8_t, int) {}
inline int analogRead(uint8_t) { return 0; }
#endif

#endif
