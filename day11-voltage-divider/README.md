# Day 11: Voltage divider under load

Two 1k resistors split 5 V in half. Then I connected a load to the midpoint to see how far the voltage drops.

![Voltage divider with a load resistor on a breadboard](photo.jpg)

## Wiring

`5V → 1k → midpoint → 1k → GND`, with the load from the midpoint to GND.

| Part | From | To |
| --- | --- | --- |
| Red wire | Arduino 5V | row 5 |
| 1k resistor | row 5 | row 10 (midpoint) |
| 1k resistor | row 10 | row 15 |
| Load (1k or 10k) | row 10 | row 15 |
| Black wire | Arduino GND | row 15 |

## Results

The supply measured 5.07 V.

| Load | Predicted | Measured | Drop from no load |
| --- | --- | --- | --- |
| None | 2.5 V | 2.52 V | |
| 10k | 2.38 V | 2.38 V | about 6% |
| 1k | 1.67 V | 1.67 V | about 34% |

## What I learned

- Make the load at least 10 times bigger than the divider's resistors to keep the drop to around 5%.
- Dividers are for signals, such as inputs that draw almost nothing. To power something, use a voltage regulator.

## What tripped me up

I first expected the load to push the midpoint up. The load is in parallel with the lower resistor, so it makes the lower half's resistance smaller, and the midpoint goes down.
