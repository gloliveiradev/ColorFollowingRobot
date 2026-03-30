#include "MotorController.h"

const uint8_t kLeftMotorSpeedPin = 5;
const uint8_t kRightMotorSpeedPin = 6;
const uint8_t kLeftMotorDirectionPin = 7;
const uint8_t kRightMotorDirectionPin = 8;

const uint8_t kLeftSensorPin = A3;
const uint8_t kRightSensorPin = A4;

const int kSensorThreshold = 700;
const uint8_t kForwardSpeed = 130;
const uint8_t kTurnSpeed = 150;

MotorController motorController(
    kLeftMotorSpeedPin,
    kRightMotorSpeedPin,
    kLeftMotorDirectionPin,
    kRightMotorDirectionPin);

void setup() {
  motorController.begin();
}

void loop() {
  const int leftSensorValue = analogRead(kLeftSensorPin);
  const int rightSensorValue = analogRead(kRightSensorPin);

  if (leftSensorValue > kSensorThreshold && rightSensorValue > kSensorThreshold) {
    motorController.setSpeed(kForwardSpeed, kForwardSpeed);
    return;
  }

  if (leftSensorValue <= kSensorThreshold && rightSensorValue > kSensorThreshold) {
    motorController.setSpeed(0, kTurnSpeed);
    return;
  }

  if (leftSensorValue > kSensorThreshold && rightSensorValue <= kSensorThreshold) {
    motorController.setSpeed(kTurnSpeed, 0);
    return;
  }

  motorController.stop();
}
