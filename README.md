# Home Security System

This project is a Home Security System using Arduino, Vibration Sensor, PIR Motion Sensor, IR Sensor and Bluetooth Module.

It detects vibration, motion and nearby objects and sends alerts to mobile via Bluetooth.

## Components Used
- Arduino UNO
- Vibration Sensor (SW-420)
- PIR Motion Sensor (HC-SR501)
- IR Obstacle Sensor
- Bluetooth Module (HC-05)
- Jumper Wires

## Pin Connections
- Vibration Sensor - Pin 5
- PIR Sensor - Pin 4
- IR Sensor - Pin 14 (A0)
- Bluetooth TX - Pin 12
- Bluetooth RX - Pin 13

## How It Works
- Vibration Sensor detects shaking / door breaking attempt
- PIR Sensor detects human motion
- IR Sensor detects nearby object / person

- All 3 sensors ON = SYSTEM IN DANGER
- Any 2 sensors ON = Combined Alert
- Any 1 sensor ON = Single Alert
- No sensor ON = SAFE

All alerts are sent to mobile via Bluetooth every 2 seconds.

## Output
- Serial Monitor shows status
- Mobile (Bluetooth Terminal App) shows DANGER / SAFE
