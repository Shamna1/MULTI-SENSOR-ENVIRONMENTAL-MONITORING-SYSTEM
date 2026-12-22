# MULTI-SENSOR-ENVIRONMENTAL-MONITORING-SYSTEM
multi-Sensor Monitoring using LPC2129

## Project Overview

The Multi-Sensor Environmental Monitoring System is an embedded system developed using the LPC2129 ARM7 microcontroller. It monitors multiple environmental parameters using different sensors and provides real-time information about the surrounding conditions.

The system uses an LM35 temperature sensor, LDR, soil moisture sensor, and water sensor to monitor temperature, light intensity, soil moisture, and water presence.

The LPC2129 collects sensor data through its ADC and GPIO interfaces, processes the readings, and determines the system status based on predefined conditions. The monitored information is displayed on a 16×2 LCD and transmitted to a PC terminal through UART communication. LEDs provide visual indications of different system conditions.

## Project Objectives

- Monitor multiple environmental parameters using sensors.
- Interface analog sensors with the LPC2129 using ADC.
- Read digital sensor input using GPIO.
- Process sensor readings and identify abnormal conditions.
- Display sensor information and system status on an LCD.
- Transmit monitoring information through UART.
- Provide visual alerts using LEDs.

## Hardware Components

| Component | Purpose |
| --- | --- |
| LPC2129 ARM7 Microcontroller | Main processing unit |
| LM35 Temperature Sensor | Temperature measurement |
| LDR Sensor | Light intensity monitoring |
| Soil Moisture Sensor | Soil moisture monitoring |
| Water Sensor | Water presence detection |
| 16×2 LCD | Displays temperature and system status |
| LEDs | Visual system status indication |

## Pin Configuration

| Sensor / Device | LPC2129 Pin / Channel |
| --- | --- |
| LM35 Temperature Sensor | ADC Channel 1 |
| LDR Sensor | ADC Channel 2 |
| Soil Moisture Sensor | ADC Channel 3 |
| Water Sensor | P0.5 |
| Green LED | P0.17 |
| Yellow LED | P0.18 |
| Red LED | P0.19 |
| UART0 TX | P0.0 |
| UART0 RX | P0.1 |

## Working Principle

1. The LPC2129 initializes the GPIO, ADC, UART, and LCD peripherals.
2. The LM35 temperature sensor provides an analog voltage proportional to temperature.
3. The LDR and soil moisture sensors provide analog outputs that are read through the ADC.
4. The water sensor provides a digital input through GPIO.
5. The microcontroller processes the sensor readings and checks them against predefined threshold conditions.
6. Based on the detected conditions, the system determines its status.
7. Temperature and system status are displayed on the 16×2 LCD.
8. Sensor readings and system status are transmitted to a PC terminal through UART.
9. LEDs indicate the corresponding system condition.

## System Status and LED Indication

| Condition | System Status | LED Indication |
| --- | --- | --- |
| Normal environmental conditions | SAFE | Green LED |
| Water detected | ALERT | Red LED |
| High temperature | HOT | Red LED |
| Low light intensity | DARK | Yellow LED |
| Dry soil condition | WATER | Yellow LED |

## Software and Development Tools

- Programming Language: Embedded C
- Microcontroller: LPC2129 (ARM7)
- IDE: Keil µVision
- Communication: UART
- Peripherals: GPIO, ADC, LCD
- Debugging and Testing: Keil µVision Simulator

## Applications

- Environmental monitoring
- Smart agriculture
- Soil moisture monitoring
- Temperature monitoring
- Water detection systems
- Embedded sensor monitoring applications

## Project Outcome

The project demonstrates the interfacing of multiple sensors with the LPC2129 ARM7 microcontroller and the implementation of sensor data acquisition, processing, display, and alert mechanisms using embedded C.
