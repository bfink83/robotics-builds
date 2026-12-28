# Day 14: Switching a motor with a transistor

A small DC motor runs from an AA battery, and a 2N2222 transistor turns it on and off. A small current from the Arduino's 5 V pin controls the much larger motor current. I switch it by hand here, so there is no code yet.

![Motor, AA battery and transistor circuit on a breadboard](photo.jpg)

In the photo the motor is off: the red wire is parked on the far side of the center gap, which isn't connected to the resistor.

## Wiring

![Schematic: the transistor sits between the motor and GND, with a diode across the motor](wiring.png)

| Part | From | To |
| --- | --- | --- |
| 2N2222 transistor | emitter in row 20 | base in row 21, collector in row 22 |
| 220 Ω resistor | row 15 | row 21 (base) |
| Motor | row 22 (collector) | row 25 |
| 1N4007 flyback diode | row 22 | row 25 (striped end) |
| AA battery | + to row 25 | − to row 20 |
| Black wire | Arduino GND | row 20 |
| Red wire (the switch) | Arduino 5V | row 15 to turn the motor on |

## The numbers

| | Value |
| --- | --- |
| Base resistor for about 20 mA | (5 V − 0.7 V) ÷ 20 mA = 215 Ω, so I used 220 Ω |
| Motor coil, measured | about 1.5 Ω (2 Ω on the meter, minus 0.5 Ω for the probes) |
| Current if the motor stalls on 5 V | 5 V ÷ 1.5 Ω = about 3.3 A |

The motor had no markings, so I measured it before choosing a supply. 3.3 A is far more than a 2N2222 can handle (roughly 600 to 800 mA), so the motor gets its own 1.5 V battery instead of the Arduino's 5 V.

## Results

- Connecting the red wire to row 15 makes the motor spin.
- Before building the circuit, I ran the motor straight from the battery. Swapping its two wires seemed to reverse the direction, though it was hard to see.

## What I learned

- The two supplies need a shared ground. The base current and the motor current both leave through the emitter, and each has to get back to its own supply.
- When the motor switches off, its coil keeps pushing current. The flyback diode gives that current a safe loop. Without it, the voltage spike can kill the transistor.

## What broke

The resistance reading jumped around too much to use while I held the probes against the motor's tabs. Pushing jumper pins through the holes in the tabs gave a steady reading.

## Next

Switch the motor from an Arduino pin with code.
