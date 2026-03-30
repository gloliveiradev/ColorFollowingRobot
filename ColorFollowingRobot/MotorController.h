#ifndef MOTOR_CONTROLLER_H
#define MOTOR_CONTROLLER_H

#include "ArduinoCompat.h"

class MotorController {
 public:
  MotorController(
      uint8_t leftSpeedPin,
      uint8_t rightSpeedPin,
      uint8_t leftDirectionPin,
      uint8_t rightDirectionPin);

  void begin();
  void setDirection(bool leftForward, bool rightForward);
  void setSpeed(uint8_t leftSpeed, uint8_t rightSpeed);
  void stop();

 private:
  uint8_t leftSpeedPin_;
  uint8_t rightSpeedPin_;
  uint8_t leftDirectionPin_;
  uint8_t rightDirectionPin_;
};

#endif
