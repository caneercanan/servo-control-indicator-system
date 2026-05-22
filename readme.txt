# Servo Motor Control System with Visual and Audio Indicators

This project is an Arduino-based control system developed and simulated on Tinkercad. It demonstrates the integration of a servo motor with multiple feedback mechanisms, including LED indicators and a piezo buzzer.

## Features
* Precision Control: Maps potentiometer analog input (0-1023) to servo rotation (0-180 degrees).
* Visual Feedback: Triple LED status indicators representing different angle ranges.
* Safety Alarm: High-angle threshold alert using a piezo buzzer.
* Serial Monitoring: Real-time tracking of input values and output angles.

## System Logic
1. Input: The system reads analog data from a 10k Potentiometer.
2. Processing: The data is mapped to a 0-180 degree scale for the Servo motor.
3. Indicators:
   - 0° - 60°: Red LED active.
   - 61° - 120°: Yellow LED active.
   - 121° - 180°: Green LED active.
4. Audio Alert: If the angle exceeds 150 degrees, the buzzer triggers a 1000Hz tone as a threshold warning.

## Circuit Schematic
![Circuit Design](./circuit-design.png)

## Tech Stack
* Hardware Simulation: Tinkercad
* Microcontroller: Arduino Uno
* Language: C++ (Arduino Sketch)
* Libraries: Servo.h