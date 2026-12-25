# AC to DC Converter: Learning Project

A project-based way to learn circuit fundamentals, power and physics by building an AC to DC power supply:
**220 V AC -> step-down transformer -> rectifier -> filter capacitor -> 5 V regulator.**

The goal is not only to build it, but to understand every stage well enough to calculate, simulate, build and debug it.

**Team:** _(add team member names here)_
**Started:** 18 Dec 2026
**Status:** Phase A (circuit foundations), in progress. Simulation first, hardware after the design is done.

---

## Plan

| Phase | Topics | Status |
|-------|--------|--------|
| A. Circuit foundations | Ohm's law, series/parallel, power, voltage divider, KCL/KVL, Wheatstone bridge | In progress |
| B. AC, DC, capacitor, semiconductors | AC (RMS, peak, frequency), DC types, capacitor basics, PN junction, forward/reverse bias | Planned |
| C. Rectifiers and regulation | Half-wave, full-wave, bridge rectifier, transformer, filter capacitor and ripple, 7805 regulator | Planned |
| D. Build and document | BOM, breadboard, soldering, measurements, final report | Planned |

Method for every topic: **calculate by hand first, then simulate (Falstad), then compare.**

---

## Progress so far

### 1. Ohm's law and basic quantities
- Charge, current, potential difference, resistance and resistivity.
- Ohm's law: `V = I x R`.
- Falstad experiment: 5 V source with one resistor.

| R (ohm) | Calculated I |
|---------|--------------|
| 100  | 50 mA   |
| 220  | 22.7 mA |
| 470  | 10.6 mA |
| 1000 | 5 mA    |

- Observation: doubling R roughly halves the current (inverse relation when V is fixed).
- LED check: with a 5 V supply, about 2 V LED drop and a 220 ohm resistor, `I = (5 - 2) / 220 = 13.6 mA`, below the 15 mA limit, so the LED is safe.

### 2. Series and parallel circuits
Two 100 ohm resistors on a 5 V source.

| Circuit | Total R | Total current | Voltage across each | Current in each |
|---------|---------|---------------|---------------------|-----------------|
| Series   | 200 ohm | 25 mA  | 2.5 V | 25 mA (same) |
| Parallel | 50 ohm  | 100 mA | 5 V (same) | 50 mA |

- Series: current is the same, voltage divides.
- Parallel: voltage is the same, current divides.

### 3. Power and energy
- `P = V x I = I^2 x R = V^2 / R` and `E = P x t`.
- Power is the rate (watt), energy is the total (joule, or kWh for electricity bills).
- Which formula to use: in series the current is common (use `I^2 R`), in parallel the voltage is common (use `V^2 / R`).
- Resistor power rating matters: a 100 ohm resistor on 5 V dissipates 0.25 W, exactly the limit of a 1/4 W resistor, so a 0.5 W part is the safe choice.
- _Power experiment in Falstad: still to do._

### 4. Kirchhoff's laws (KCL and KVL)
- Terms: node, branch, loop, mesh, voltage drop and rise, sign convention.
- KCL: current into a node equals current out of it. KVL: voltages around a closed loop add up to zero.
- Solved a 3-loop practice circuit by mesh analysis.
- Solved a two-mesh circuit with three parallel branches (7 V + 10 V + 220 ohm, 15 V + 40 ohm, 5 V + 100 + 100 ohm) using mesh currents:
  - Mesh equations: `260 I1 - 40 I2 = 12` and `40 I1 - 240 I2 = 10`
  - `I1 = 40.8 mA`, `I2 = -34.9 mA`, current in the shared 40 ohm branch `= I1 - I2 = 75.7 mA`
  - A negative current means the real direction is opposite to the assumed one.
  - _Falstad verification of this circuit: to do._

### 5. Wheatstone bridge (just started)
- Balance condition: `R1 / R2 = R3 / Rx`, so `Rx = R2 x R3 / R1`.
- Next: calculate `V_A`, `V_C` and `V_A - V_C` for a 10 V bridge, then verify in Falstad.

---

## Difficulties faced and how they were solved

| Difficulty | What helped |
|------------|-------------|
| Falstad's interface felt unfamiliar at first | Started with one resistor loop only, then added one component at a time |
| Doubt: "does voltage divide in a parallel circuit?" | In parallel both branches connect directly to the source, so each gets the full voltage. Only the current divides. Confirmed in simulation |
| Confusion about power vs energy and which power formula to use | Petrol analogy (energy = total fuel, power = fuel per hour); choose the formula using the quantity that is common (I or V) |
| Question: "if resistors take all the voltage, how does current continue?" | Voltage is energy per charge. A resistor turns that energy into heat but does not remove the charge. The charge keeps flowing and the battery gives it energy again (water pump analogy) |
| Mesh analysis mistakes | Forgot to put `I2` on a resistor that belongs to the second mesh; the shared resistor needs both `I1` and `I2` |
| Decimal and sign errors in answers (for example 0.4079 A instead of 0.04079 A, missing minus sign) | Sanity check every answer against the source voltages before accepting it |
| Reading battery polarity from the simulator image | Long plate is +, short plate is -; always confirm polarity in the simulator before trusting hand calculations |

---

## Habits that are working
1. Hand calculation first, simulation second, then compare the two.
2. Keep my own formula sheet in my own words.
3. One experiment at a time.
4. Sanity-check every result: can this number exist in this circuit?
5. Write down what went wrong and why, not just the correct answer.

---

## Formulas learned so far

```
V = I R                    P = V I = I^2 R = V^2 / R        E = P t
R_series = R1 + R2 + ...   1/R_parallel = 1/R1 + 1/R2
Vout = Vin x R2 / (R1 + R2)    (voltage divider)
KCL: sum of currents into a node = sum out
KVL: sum of voltages around a loop = 0
Wheatstone (balanced): Rx = R2 x R3 / R1
```

---

## Next steps
1. Finish Wheatstone bridge, then the Falstad power experiment.
2. AC and DC in full detail: RMS, peak, frequency, `Vrms = Vp / sqrt(2)`.
3. Capacitor basics (`Q = CV`, `tau = RC`).
4. Semiconductor physics, PN junction, forward and reverse bias.
5. Half-wave, full-wave and bridge rectifiers; transformer; filter and ripple; 7805 regulator.
6. Full design on paper and in simulation, then hardware.

---

## Repository structure (planned)

```
ac-dc-converter/
  README.md
  notes/          hand-written notes and formula sheet (photos or PDF)
  simulations/    Falstad links or exported circuits
  calculations/   hand calculations vs simulation tables
  report/         final report and measurements
```

## Safety
Simulation comes first. Any hardware work uses a ready-made step-down transformer, and 220 V mains wiring is done only with an experienced person, fully insulated, with the plug removed before any change.
