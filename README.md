# Arduino Parking Sensor

An ultrasonic sensor measures distance and shows it on a 16x2 LCD. Three LEDs and a buzzer warn you as something gets closer.

## Circuit
![Smart Parking Sensor Circuit](circuit.jpeg)
## Demo
[Watch the Demo on LinkedIn](https://lnkd.in/p/gWC6C538)

## How it works
- Above 30 cm: green LED, no beep
- 10 to 30 cm: yellow LED, slow beep
- Below 10 cm: red LED, fast beep

## Parts
Arduino UNO R3, HC-SR04 ultrasonic sensor, JHD 162A 16x2 LCD (no I2C), potentiometer for contrast, 3 LEDs with 220 ohm resistors, active buzzer, breadboard, jumper wires, power bank (power source).

## Pins
- Sensor: TRIG 2, ECHO 3
- LCD: RS 5, E 6, D4 7, D5 8, D6 9, D7 10, RW to GND
- Buzzer: 4
- LEDs: green 11, yellow 12, red 13
- Power: LCD VSS to GND, VDD to 5V, V0 to the potentiometer middle pin, LED+ to 5V through a 220 ohm resistor, LED- to GND. Sensor VCC to 5V and sensor GND to GND. LED short legs and the buzzer's other leg go to GND.

## Code
[parking_sensor.ino](parking_sensor.ino)

## What I learned
I learned how an ultrasonic sensor measures distance by timing an echo, and how to wire an LCD, LEDs and a buzzer to an Arduino. The LCD showed only blocks until I fixed the contrast, and I rewired the circuit once to keep it tidy.

## Credits
- Code: written with help from AI, since I'm just starting to learn C++
- Circuit: wired by me on a breadboard
- Distance limits (30 cm and 10 cm): set by me
