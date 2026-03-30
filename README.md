# Color Following Robot

An Arduino-based robot car that changes direction based on color sensor readings.

## Overview

This project controls a two-motor robot with two analog sensors. The control loop
uses a threshold to decide whether each sensor is over the target color and then
applies one of four movement commands:

- Move forward
- Turn left
- Turn right
- Stop when both sensors lose the target

## Project Structure

- `ColorFollowingRobot/ColorFollowingRobot.ino`: sketch entry point and pin/config setup
- `ColorFollowingRobot/MotorController.*`: low-level motor speed and direction control
- `ColorFollowingRobot/SensorReader.*`: sensor sampling and threshold checks
- `ColorFollowingRobot/RobotController.*`: decision logic and movement orchestration

## Hardware Mapping

- Motor A speed (PWM): pin `5`
- Motor B speed (PWM): pin `6`
- Motor A direction: pin `7`
- Motor B direction: pin `8`
- Left sensor: pin `A3`
- Right sensor: pin `A4`

## How to Run

1. Open `ColorFollowingRobot/ColorFollowingRobot.ino` in Arduino IDE.
2. Select your board and serial port.
3. Upload the sketch.
4. Tune `kSensorThreshold`, `kForwardSpeed`, and `kTurnSpeed` for your surface.

## Behavior Logic

- Left and right sensors detect target: move forward.
- Left misses and right detects: turn left.
- Left detects and right misses: turn right.
- Both miss target: stop.

## License

MIT License - Copyright (c) 2026 Gustavo Luiz
