#ifndef SENSOR_READER_H
#define SENSOR_READER_H

#include "ArduinoCompat.h"

class SensorReader {
 public:
  SensorReader(uint8_t leftSensorPin, uint8_t rightSensorPin, int threshold);

  void begin();
  void update();

  int leftValue() const;
  int rightValue() const;

  bool leftDetectsTarget() const;
  bool rightDetectsTarget() const;

 private:
  uint8_t leftSensorPin_;
  uint8_t rightSensorPin_;
  int threshold_;
  int leftValue_;
  int rightValue_;
};

#endif
