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


## Day 3: The "WTF" Moment

When I started learning robotics, I decided to spend my first week on just one small LED. The idea came from Claude. I remember thinking, "How much can I possibly learn from one tiny light?"

Today I built a dual-LED alternating blink, just like a police siren, using nothing but Arduino and a few lines of code.

My honest reaction was: **"WTF, is this robotics?"**

That moment of surprise is why I'm doing this. Controlling two LEDs may look small, but the same idea (set a pin HIGH or LOW, then wait) is how motors, sensors, and entire robots are controlled.

I truly hope the day comes when I can proudly say: *I am a robotics engineer, and I can build any kind of robot I want.* InshaAllah.

**What I learned:**
- Setting multiple pins at the same time to avoid overlapping states
- Writing alternating patterns with `digitalWrite()` and `delay()`
- Tracing code line by line to find logic bugs

Built with Tinkercad. Code: `alternate.ino`

## Day 4: LEDs and Resistors (Tinkercad)

### What I built
- 3 red LEDs with a 9V battery, in parallel and then in series

### What I learned
- A 5mm LED can take about 20mA max. I chose 15mA to stay safe.
- Current must be in amperes in the formula, so 15mA = 15 / 1000 = 0.015A.
- Resistor formula: R = (V supply - V LED) / I. A red LED drops about 2V.

**Parallel circuit**
- Each LED has its own resistor.
- R = (9 - 2) / 0.015 = 467 ohm, so I used 470 ohm and all 3 LEDs lit properly.
- I then lowered the resistors to 220 ohm to see the effect. Current per LED became about 32mA (7 / 220), which is above 20mA, and Tinkercad showed a warning icon.

**Series circuit**
- 3 LEDs x 2V = 6V, so the resistor gets 9 - 6 = 3V.
- R = 3 / 0.015 = 200 ohm. I used 220 ohm and all 3 LEDs lit.
- In series only one resistor is needed.

**Arduino Uno**
- The same warning icon appeared in my Arduino circuit, which I think means too much current. I still need to find the exact cause, because it appeared even with 2 LEDs.

### Next
- Find out why the warning appears on the Arduino circuit with 2 LEDs.
