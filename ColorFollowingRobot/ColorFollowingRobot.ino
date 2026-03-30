const int kLeftMotorSpeedPin = 5;
const int kRightMotorSpeedPin = 6;
const int kLeftMotorDirectionPin = 7;
const int kRightMotorDirectionPin = 8;

const int kLeftSensorPin = A3;
const int kRightSensorPin = A4;

const int kSensorThreshold = 700;
const int kForwardSpeed = 130;
const int kTurnSpeed = 150;

void setup() {
  pinMode(kLeftMotorSpeedPin, OUTPUT);
  pinMode(kRightMotorSpeedPin, OUTPUT);
  pinMode(kLeftMotorDirectionPin, OUTPUT);
  pinMode(kRightMotorDirectionPin, OUTPUT);

  digitalWrite(kLeftMotorDirectionPin, HIGH);
  digitalWrite(kRightMotorDirectionPin, HIGH);
}

void loop() {
  const int leftSensorValue = analogRead(kLeftSensorPin);
  const int rightSensorValue = analogRead(kRightSensorPin);

  if (leftSensorValue > kSensorThreshold && rightSensorValue > kSensorThreshold) {
    analogWrite(kLeftMotorSpeedPin, kForwardSpeed);
    analogWrite(kRightMotorSpeedPin, kForwardSpeed);
    return;
  }

  if (leftSensorValue <= kSensorThreshold && rightSensorValue > kSensorThreshold) {
    analogWrite(kLeftMotorSpeedPin, 0);
    analogWrite(kRightMotorSpeedPin, kTurnSpeed);
    return;
  }

  if (leftSensorValue > kSensorThreshold && rightSensorValue <= kSensorThreshold) {
    analogWrite(kLeftMotorSpeedPin, kTurnSpeed);
    analogWrite(kRightMotorSpeedPin, 0);
    return;
  }

  analogWrite(kLeftMotorSpeedPin, 0);
  analogWrite(kRightMotorSpeedPin, 0);
}
