# Day 13: Charging a capacitor

A 100 µF capacitor charges from 5 V through a 10k resistor, slowly enough to watch on a multimeter. There is no code.

![Capacitor and resistor on a breadboard](photo.jpg)

## Wiring

`5V → 10k → capacitor → GND`

| Part | From | To |
| --- | --- | --- |
| Red wire | Arduino 5V | row 5 |
| 10k resistor | row 5 | row 10 |
| 100 µF, 25 V capacitor | row 10 (+) | row 15 (−, the striped side) |
| Black wire | Arduino GND | row 15 |

This type of capacitor only works one way round. The stripe marks the negative leg, which goes toward GND.

## Results

| | Predicted | Measured |
| --- | --- | --- |
| Time constant (10k × 100 µF) | 1 s | not timed |
| Voltage when full | 5 V | 4.95 V |

After I unplugged the power, the voltage fell quickly at first and then very slowly.

## What I learned

- As the capacitor fills, less voltage is left across the resistor, so less current flows and charging slows down.
- A capacitor in parallel with a chip keeps it running through a short dip in the supply.
- It holds its charge after the power is off, so empty it before changing the circuit.

## What broke

Nothing broke, but holding the probes on by hand made poor contact. Taping them on would fix that.
