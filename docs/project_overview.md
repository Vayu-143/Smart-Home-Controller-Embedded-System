# Smart Home Controller – Project Overview

## 1. Introduction

The Smart Home Controller is an embedded automation system designed to monitor environmental conditions and user inputs and automatically control household functions.

The system uses sensors, switches, a microcontroller, control logic, and output devices to implement smart lighting, temperature-based fan control, security monitoring, manual override, and status display.

## 2. Problem Statement

Traditional home appliances often require manual operation and may result in unnecessary energy consumption or delayed response to security events.

This project addresses these issues through automatic sensing and rule-based control.

## 3. Objectives

- Implement automatic light control.
- Implement temperature-based fan control.
- Detect human motion.
- Provide security alert functionality.
- Support manual override.
- Display system status using an I2C LCD.
- Demonstrate embedded sensor and actuator interfacing.
- Provide virtual simulation using Wokwi.
- Provide a GitHub-ready embedded systems project.

## 4. Main Features

- PIR-based motion detection
- LDR-based room brightness detection
- DHT11 temperature and humidity monitoring
- Automatic lighting
- Temperature-controlled fan
- Security mode
- Intruder alarm
- Manual light control
- Manual fan control
- LCD status display
- Serial Monitor debugging
- Wokwi virtual simulation

## 5. Technology

- Arduino UNO
- Embedded C / Arduino framework
- PlatformIO
- Wokwi
- PIR sensor
- Photoresistor/LDR
- DHT11
- LCD1602 I2C
- LEDs
- Buzzer
- Pushbuttons

## 6. Project Outcome

The completed prototype demonstrates a complete embedded control cycle:

Sensors and user inputs → Arduino UNO → Control algorithm → Output devices.

The project provides practical experience in GPIO, ADC, sensor interfacing, I2C communication, conditional logic, timing, actuator control, debugging, simulation, and testing.