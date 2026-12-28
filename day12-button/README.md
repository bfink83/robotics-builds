# Day 12: Reading a button

The Arduino reads a push button on pin 2, prints the value over serial, and lights the onboard LED while the button is pressed. It is written in C++ with PlatformIO: [src/main.cpp](src/main.cpp).

![Push button with a 10k pull-up resistor, wired to an Arduino](photo.jpg)

The photo shows version 1, with the external 10k resistor. The board is running the version 2 program, which works with either wiring.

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

## What tripped me up

After I inverted the light, the serial monitor still printed 1s, and I thought the code was wrong. It was working: `not(reading)` only changes the light, and the monitor prints the pin itself, which is 1 while the button is open.

## Run it

Open this folder in VS Code with PlatformIO, upload to an Arduino Uno, and open the serial monitor at 9600 baud.
