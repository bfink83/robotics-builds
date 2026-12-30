# Day 13: Charging a capacitor

## Summary

A 100 µF capacitor charges from 5 V through a 10k resistor, slowly enough to watch on a multimeter. It reached 4.95 V. When I unplugged the power, I watched the voltage fall quickly at first and then very slowly. There is no code.

![Capacitor and resistor on a breadboard](photo.jpg)

## My log

**What I learned**

> Built my first circuit with a capacitor. Learned capacitors fill quickly at the beginning then slower towards the end because they are storing charge and taking voltage from the rest of the circuit, lowering the current and in turn slowing down the charging. Works in reverse when the input source is disconnected as well. A capacitor allows a chip to keep running through a short dip in the supply because the charge is stored and will release when input is affected. The component would be connected in parallel to the capacitor so it can still receive current when capacitor is full. Also, when in parallel, the chip and capacitor share the same voltage, so the capacitor can feed the chip directly when the supply dips.
>
> Numbers: 100 µF through 10k ohms, 1s time constant, read 4.95V when full.
>
> The stripe on the capacitor marks the negative side, goes toward GND. Capacitor holds charge after unplugging, so have to empty it before changing the circuit.

**What tripped me up**

> Nothing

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

## What broke

Nothing broke, but holding the probes on by hand made poor contact. Taping them on would fix that.
