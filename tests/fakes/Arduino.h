// Host stand-in for the parts of Arduino.h the library uses. It records the
// last mode and value of each pin, -1 for none.
#ifndef FAKE_ARDUINO_H
#define FAKE_ARDUINO_H

#include <cstdint>

#define LOW 0
#define HIGH 1
#define INPUT 0
#define OUTPUT 1

#define constrain(amt, low, high) ((amt) < (low) ? (low) : ((amt) > (high) ? (high) : (amt)))

extern int fake_pin_mode[256];
extern int fake_pin_level[256]; // digitalWrite level or analogWrite duty

inline void pinMode(uint8_t pin, uint8_t mode) { fake_pin_mode[pin] = mode; }
inline void digitalWrite(uint8_t pin, uint8_t value) { fake_pin_level[pin] = value ? HIGH : LOW; }
inline void analogWrite(uint8_t pin, int value) { fake_pin_level[pin] = value; }

#endif
