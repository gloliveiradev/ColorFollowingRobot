#ifndef ROBOT_CONTROLLER_H
#define ROBOT_CONTROLLER_H

#include "ArduinoCompat.h"

#include "MotorController.h"
#include "SensorReader.h"

class RobotController {
 public:
  RobotController(
      MotorController& motorController,
      SensorReader& sensorReader,
      uint8_t forwardSpeed,
      uint8_t turnSpeed);

  void begin();
  void update();

 private:
  enum class Command {
    Forward,
    TurnLeft,
    TurnRight,
    Stop,
  };

  Command decideCommand() const;
  void applyCommand(Command command);

  MotorController& motorController_;
  SensorReader& sensorReader_;
  uint8_t forwardSpeed_;
  uint8_t turnSpeed_;
};

#endif
