# Day 9: First LED circuit

A red LED and a 220 Ω resistor in series, powered from the Arduino's 5 V pin. The Arduino is only a power supply here, so there is no code.

![LED circuit on a breadboard, lit](photo.jpg)

## Wiring

`5V → 220 Ω → LED (long leg first) → GND`

| Part | From | To |
| --- | --- | --- |
| Red wire | Arduino 5V | row 5 |
| 220 Ω resistor | row 5 | row 10 |
| Red LED | row 10 (long leg, +) | row 11 (short leg, −) |
| Black wire | Arduino GND | row 11 |

## Results

| | Predicted | Measured |
| --- | --- | --- |
| Voltage across the resistor | 3 V | 3.05 V |
| Voltage across the LED | 2 V | 1.95 V |
| Current, from the resistor voltage | 13.6 mA | 13.86 mA |
| Current, with the meter in series | 13.6 mA | 13.2 to 13.4 mA |

The two voltages add up to the full 5.00 V.

## What broke

The first current readings jumped between 10 and 12 mA. The jumper pins weren't making firm contact with the meter probes. Pressing them together firmly brought the reading up to 13.4 mA. The meter adds a few ohms in series, which fits the small gap that was left.
