# Day 9: First LED circuit

## Summary

My first real circuit: a red LED and a 220 Ω resistor in series, powered from the Arduino's 5 V pin. I predicted the voltages and the current, then measured them. The voltages came within 0.05 V. The current first read low because of loose connections, and matched once they were firm. The Arduino is only a power supply here, so there is no code.

![LED circuit on a breadboard, lit](photo.jpg)

## My log

**What I learned**

> Set up my first complete circuit using 220 ohm resistor and red LED (3.05V and 1.95V respectively). Measured voltage across resistor and LED. Measured current using extra jumper wire to create a gap. First experience using Arduino board. Also setting habit of black wire to GND and red wire to +.

**What tripped me up**

> Nothing broke, but I was expecting current measurement of ~13.8 and meter read 10-12 fluctuating. Learned this was also due to connection from pins to wire not being firm enough. Tried again and read 13.4. Assuming a few ohms from multimeter connections, this reading was as expected.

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
