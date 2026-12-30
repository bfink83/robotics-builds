# Day 12: Reading a button

## Summary

My first program on real hardware. The Arduino reads a push button on pin 2, prints the value over serial, and lights the onboard LED while the button is pressed. I built it with an external pull-up resistor, then again with the Arduino's built-in one. It is written in C++ with PlatformIO: [src/main.cpp](src/main.cpp).

![Push button with a 10k pull-up resistor, wired to an Arduino](photo.jpg)

The photo shows version 1, with the external 10k resistor. The board is running the version 2 program, which works with either wiring.

## My log

**What I learned**

> Today was tricky. The logic for pull-up and pull-down resistors confused me. I learned that a pull-up resistor is wired from input source to resistor to input pin to button to GND. When the button is pressed, the input pin reads 0V and when the button is not pressed it reads 5V. A pull-down reads the opposite and is built input source to button to input pin to resistor to GND. It reads 5V pressed and 0V not pressed. The Arduino has a built-in pull-up (INPUT_PULLUP), and pressed = 0 is called active low.

**What tripped me up**

> The input pin's readings tripped me up. At the end, I was able to understand that for a pull-up resistor, the pin reads 0V when pressed because the pin is placed after the resistor when the voltage has already dropped because the circuit runs to ground and the current can flow. When it is not pressed, the circuit doesn't connect to ground, so there is no current and the 5V from the input stays throughout the circuit. The pin needs a connection to 5V or GND so it doesn't float, and that connection is a resistor so pressing the button doesn't cause a short. The pull-down works because when it is not pressed, the 10k still connects the pin to GND, so it reads 0V. When it is pressed, the circuit is complete and the current flows, so it reads 5V.

## Wiring

I built it two ways.

**Version 1: external 10k pull-up** (`pinMode(2, INPUT)`)

| Part | From | To |
| --- | --- | --- |
| Red wire | Arduino 5V | row 5 |
| 10k resistor | row 5 | row 9 |
| Pin 2 wire | Arduino pin 2 | row 9 |
| Button | row 9 | row 11 |
| Black wire | Arduino GND | row 11 |

![Pin 2 reads 5 V with the button open and 0 V with it pressed](wiring.png)

**Version 2: built-in pull-up** (`pinMode(2, INPUT_PULLUP)`)

The same circuit without the 10k and the red wire. The chip's own resistor does the job. This is the version in `src/main.cpp`.

## Results

| Button | Pin 2 reads | Onboard LED, version 1 | Onboard LED, version 2 |
| --- | --- | --- | --- |
| Open | 1 | on | off |
| Pressed | 0 | off | on |

A pressed button reads 0, which is called active low. Version 2 inverts the reading in code, so the light matches the button.

## Why the resistor is there

- Without a connection to 5 V, an open pin floats and can read anything.
- With a plain wire to 5 V, pressing the button would short 5 V to GND. The 10k limits that current to 0.5 mA.

## What looked broken

After I inverted the light, the serial monitor still printed 1s, and I thought the code was wrong. It was working: `not(reading)` only changes the light, and the monitor prints the pin itself, which is 1 while the button is open.

## Run it

Open this folder in VS Code with PlatformIO, upload to an Arduino Uno, and open the serial monitor at 9600 baud.
