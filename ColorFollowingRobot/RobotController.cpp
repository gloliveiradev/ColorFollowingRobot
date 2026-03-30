#include "RobotController.h"

RobotController::RobotController(
    MotorController& motorController,
    SensorReader& sensorReader,
    uint8_t forwardSpeed,
    uint8_t turnSpeed)
    : motorController_(motorController),
      sensorReader_(sensorReader),
      forwardSpeed_(forwardSpeed),
      turnSpeed_(turnSpeed) {}

void RobotController::begin() {
  motorController_.begin();
  sensorReader_.begin();
}

void RobotController::update() {
  sensorReader_.update();
  applyCommand(decideCommand());
}

RobotController::Command RobotController::decideCommand() const {
  const bool leftDetectsTarget = sensorReader_.leftDetectsTarget();
  const bool rightDetectsTarget = sensorReader_.rightDetectsTarget();

  if (leftDetectsTarget && rightDetectsTarget) {
    return Command::Forward;
  }

  if (!leftDetectsTarget && rightDetectsTarget) {
    return Command::TurnLeft;
  }

  if (leftDetectsTarget && !rightDetectsTarget) {
    return Command::TurnRight;
  }

  return Command::Stop;
}

void RobotController::applyCommand(Command command) {
  switch (command) {
    case Command::Forward:
      motorController_.setSpeed(forwardSpeed_, forwardSpeed_);
      break;
    case Command::TurnLeft:
      motorController_.setSpeed(0, turnSpeed_);
      break;
    case Command::TurnRight:
      motorController_.setSpeed(turnSpeed_, 0);
      break;
    case Command::Stop:
      motorController_.stop();
      break;
  }
}
