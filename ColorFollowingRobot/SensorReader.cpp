#include "SensorReader.h"

SensorReader::SensorReader(uint8_t leftSensorPin, uint8_t rightSensorPin, int threshold)
    : leftSensorPin_(leftSensorPin),
      rightSensorPin_(rightSensorPin),
      threshold_(threshold),
      leftValue_(0),
      rightValue_(0) {}

void SensorReader::begin() {}

void SensorReader::update() {
  leftValue_ = analogRead(leftSensorPin_);
  rightValue_ = analogRead(rightSensorPin_);
}

int SensorReader::leftValue() const {
  return leftValue_;
}

int SensorReader::rightValue() const {
  return rightValue_;
}

bool SensorReader::leftDetectsTarget() const {
  return leftValue_ > threshold_;
}

bool SensorReader::rightDetectsTarget() const {
  return rightValue_ > threshold_;
}
