# arduino-non-blocking-timer
Arduino project demonstrating non-blocking code using millis() to read an LDR sensor and control LED timing at different intervals without using delay().
# Task 02 – Timers and Non-Blocking Code

## Project
Automatic Street Light – Non-Blocking Timer Version

## Objective
To execute multiple tasks at different time intervals without using delay().

## Components
- Arduino Uno
- LDR Sensor
- LED
- Resistor
- Connecting wires

## Working
The Arduino reads the LDR sensor every 200 milliseconds and toggles the LED every 1000 milliseconds. Both tasks are controlled using millis() without blocking the main loop.

## Why Non-Blocking Code?
The delay() function stops the Arduino from performing other tasks while waiting. millis() allows the Arduino to check elapsed time and execute tasks at different intervals without stopping the loop.

## Timing
- Sensor reading: 200 ms
- LED toggling: 1000 ms

## Result
The sensor reading and LED toggling tasks execute at different time intervals without using delay() in the main loop.
