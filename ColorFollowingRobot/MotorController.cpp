#include "MotorController.h"

MotorController::MotorController(
    uint8_t leftSpeedPin,
    uint8_t rightSpeedPin,
    uint8_t leftDirectionPin,
    uint8_t rightDirectionPin)
    : leftSpeedPin_(leftSpeedPin),
      rightSpeedPin_(rightSpeedPin),
      leftDirectionPin_(leftDirectionPin),
      rightDirectionPin_(rightDirectionPin) {}

void MotorController::begin() {
  pinMode(leftSpeedPin_, OUTPUT);
  pinMode(rightSpeedPin_, OUTPUT);
  pinMode(leftDirectionPin_, OUTPUT);
  pinMode(rightDirectionPin_, OUTPUT);

  setDirection(true, true);
  stop();
}

void MotorController::setDirection(bool leftForward, bool rightForward) {
  digitalWrite(leftDirectionPin_, leftForward ? HIGH : LOW);
  digitalWrite(rightDirectionPin_, rightForward ? HIGH : LOW);
}

void MotorController::setSpeed(uint8_t leftSpeed, uint8_t rightSpeed) {
  analogWrite(leftSpeedPin_, leftSpeed);
  analogWrite(rightSpeedPin_, rightSpeed);
}

void MotorController::stop() {
  setSpeed(0, 0);
}
