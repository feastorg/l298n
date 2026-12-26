// brake() sets both inputs low with full PWM, and write() releases it.
#include <L298N.h>

#include "test_support.h"

int main()
{
  resetFakes();
  L298N motor(EN_PIN, IN1_PIN, IN2_PIN);
  motor.begin();

  motor.write(100);
  motor.brake();
  CHECK_PINS(LOW, LOW, 255);
  motor.write(-100);
  motor.brake();
  CHECK_PINS(LOW, LOW, 255);

  motor.write(60);
  CHECK_PINS(HIGH, LOW, 60);
  return test_failures ? 1 : 0;
}
