// write() takes the direction from the sign of speed and the duty from its
// size, clamped to 255.
#include <L298N.h>

#include "test_support.h"

int main()
{
  resetFakes();
  L298N motor(EN_PIN, IN1_PIN, IN2_PIN);
  motor.begin();

  motor.write(100);
  CHECK_PINS(HIGH, LOW, 100);
  motor.write(-100);
  CHECK_PINS(LOW, HIGH, 100);
  motor.write(0);
  CHECK_PINS(HIGH, LOW, 0);

  motor.write(255);
  CHECK_PINS(HIGH, LOW, 255);
  motor.write(256);
  CHECK_PINS(HIGH, LOW, 255);
  motor.write(-256);
  CHECK_PINS(LOW, HIGH, 255);
  motor.write(INT16_MIN); // -INT16_MIN does not fit in an int16_t
  CHECK_PINS(LOW, HIGH, 255);
  return test_failures ? 1 : 0;
}
