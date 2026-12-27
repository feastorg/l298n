// begin() makes all three pins outputs and starts braked.
#include <L298N.h>

#include "test_support.h"

int main()
{
  resetFakes();
  L298N motor(EN_PIN, IN1_PIN, IN2_PIN);
  motor.begin();
  CHECK(fake_pin_mode[EN_PIN] == OUTPUT);
  CHECK(fake_pin_mode[IN1_PIN] == OUTPUT);
  CHECK(fake_pin_mode[IN2_PIN] == OUTPUT);
  CHECK_PINS(LOW, LOW, 255);
  return test_failures ? 1 : 0;
}
