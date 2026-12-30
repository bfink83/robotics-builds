# Day 14: Switching a motor with a transistor

A small DC motor runs from an AA battery, and a 2N2222 transistor turns it on and off. A small current from the Arduino controls the much larger motor current. I first switched it by hand, then from code: [src/main.cpp](src/main.cpp) runs the motor for 2 seconds, stops it for 2 seconds, and repeats.

![Motor circuit with the red wire going to Arduino pin 9](photo-code.jpg)

## Wiring

The schematic shows version 1, switched by hand.

![Schematic: the transistor sits between the motor and GND, with a diode across the motor](wiring.png)

| Part | From | To |
| --- | --- | --- |
| 2N2222 transistor | emitter in row 20 | base in row 21, collector in row 22 |
| 220 Ω resistor | row 15 | row 21 (base) |
| Motor | row 22 (collector) | row 25 |
| 1N4007 flyback diode | row 22 | row 25 (striped end) |
| AA battery | + to row 25 | − to row 20 |
| Black wire | Arduino GND | row 20 |
| Red wire (the switch) | see below | row 15 |

Only the red wire changes between the two versions:

- **Version 1, by hand:** from Arduino 5V. Connecting it to row 15 turns the motor on.
- **Version 2, from code:** from Arduino digital pin 9, which the program sets high and low.

<details>
<summary>Photo of version 1</summary>

The motor is off here: the red wire is parked on the far side of the center gap, which isn't connected to the resistor.

![Motor circuit switched by hand](photo.jpg)

</details>

## The numbers

| | Value |
| --- | --- |
| Base resistor for about 20 mA | (5 V − 0.7 V) ÷ 20 mA = 215 Ω, so I used 220 Ω |
| Motor coil, measured | about 1.5 Ω (2 Ω on the meter, minus 0.5 Ω for the probes) |
| Current if the motor stalls on 5 V | 5 V ÷ 1.5 Ω = about 3.3 A |

The motor had no markings, so I measured it before choosing a supply. 3.3 A is far more than a 2N2222 can handle (roughly 600 to 800 mA), so the motor gets its own 1.5 V battery instead of the Arduino's 5 V.

## Results

- Version 1: connecting the red wire to row 15 makes the motor spin.
- Version 2: the motor runs for 2 seconds and stops for 2 seconds, over and over.
- Before building the circuit, I ran the motor straight from the battery. Swapping its two wires seemed to reverse the direction, though it was hard to see.

## What I learned

- The two supplies need a shared ground. The base current and the motor current both leave through the emitter, and each has to get back to its own supply.
- When the motor switches off, its coil keeps pushing current. The flyback diode gives that current a safe loop. Without it, the voltage spike can kill the transistor.

## What broke

- **The motor didn't move at first when I ran it from code.** The upload had worked, so I checked the circuit. The wires taped to the battery weren't making good contact, and fixing that got it running.
- **The resistance reading jumped around** while I held the probes against the motor's tabs. Pushing jumper pins through the holes in the tabs gave a steady reading.

## Run it

Open this folder in VS Code with PlatformIO and upload to an Arduino Uno with the battery disconnected. Then connect the battery.
