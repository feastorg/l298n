// Shared pins and checks for the host tests.
#ifndef TEST_SUPPORT_H
#define TEST_SUPPORT_H

#include <cstdio>

#include <Arduino.h>

const uint8_t EN_PIN = 5;
const uint8_t IN1_PIN = 6;
const uint8_t IN2_PIN = 7;

inline void resetFakes()
{
  for (int i = 0; i < 256; i++)
    fake_pin_mode[i] = fake_pin_level[i] = -1;
}

static int test_failures = 0;

#define CHECK(cond)                                                \
  do                                                               \
  {                                                                \
    if (!(cond))                                                   \
    {                                                              \
      fprintf(stderr, "%s:%d: CHECK(%s) failed\n", __FILE__, __LINE__, #cond); \
      test_failures++;                                             \
    }                                                              \
  } while (0)

#define CHECK_PINS(in1, in2, duty)        \
  do                                      \
  {                                       \
    CHECK(fake_pin_level[IN1_PIN] == in1); \
    CHECK(fake_pin_level[IN2_PIN] == in2); \
    CHECK(fake_pin_level[EN_PIN] == duty); \
  } while (0)

#endif
