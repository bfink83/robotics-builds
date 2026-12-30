# Day 11: Voltage divider under load

## Summary

Two 1k resistors split 5 V in half. Then I connected a load to the midpoint to see how far the voltage drops. A 10k load pulled it down by about 6%, and a 1k load by about 34%. Both readings matched my predictions to two decimals.

![Voltage divider with a load resistor on a breadboard](photo.jpg)

## My log

**What I learned**

> Built first voltage divider. With no load, voltage at midpoint measured ~2.52V, with 1k load measured 1.67V, with 10k load measured 2.38V. Learned that 10k would be better to use here because you want as little voltage difference as possible for a load. Rule of thumb that the load should be at least 10 times bigger than the divider's resistors. Load the same size as divider's resistors (for two equal resistors): 33% drop, 10 times bigger about 5%, 100 times bigger about 0.5% and 5% is usually close enough. This comparison is to the resistor that sits in parallel with the load.
>
> In order to minimize difference from a load that is too small, adding a resistor in series with the load doesn't work because it creates another voltage divider in the circuit and it gives the load less voltage than it needs. Options that work included using smaller resistors in the divider. Leads to more current and wasted power. Real solution is don't power things from a divider. Dividers are meant for signals for things like inputs that draw almost nothing. To power something, use a voltage regulator.

**What tripped me up**

> Voltage goes down with less resistance.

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
