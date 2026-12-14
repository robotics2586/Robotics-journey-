# Day 1: Blinking LED

Today is day 1 of my robotics journey, and I have learned a lot.

## Project Components

1. Arduino Uno
2. Breadboard
3. 2 jumper wires
4. LED
5. 250 Ohm resistor

## What I Learned

1. **Resistor calculation:** an LED needs a resistor to limit current.
   R = (5V - 2V) / 0.015A = 200 Ohm (in practice 220 Ohm is used).
2. **C++ is case-sensitive:** `HIGH` and `high` are different, and
   `digitalWrite` is not the same as `DigitalWrite`.
3. **Why OUTPUT in `pinMode(12, OUTPUT)` and not INPUT?**
   Because the Arduino sends a signal to the LED. INPUT is for reading
   things like buttons and sensors.
4. **What does 12 mean in `digitalWrite(12, HIGH)`?**
   It is just the pin number. The wire in the circuit and the pin number
   in the code must match. I could use 8 or 13 as well, if I move the wire
   and change the code.
5. **Moving the LED to another pin:** I have to change the wire in the
   circuit, `pinMode`, and every `digitalWrite`.
