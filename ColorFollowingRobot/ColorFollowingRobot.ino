#include "MotorController.h"
#include "SensorReader.h"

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

SensorReader sensorReader(kLeftSensorPin, kRightSensorPin, kSensorThreshold);

void setup() {
  motorController.begin();
  sensorReader.begin();
}

void loop() {
  sensorReader.update();

  const bool leftDetectsTarget = sensorReader.leftDetectsTarget();
  const bool rightDetectsTarget = sensorReader.rightDetectsTarget();

  if (leftDetectsTarget && rightDetectsTarget) {
    motorController.setSpeed(kForwardSpeed, kForwardSpeed);
    return;
  }

  if (!leftDetectsTarget && rightDetectsTarget) {
    motorController.setSpeed(0, kTurnSpeed);
    return;
  }

  if (leftDetectsTarget && !rightDetectsTarget) {
    motorController.setSpeed(kTurnSpeed, 0);
    return;
  }

  motorController.stop();
}
