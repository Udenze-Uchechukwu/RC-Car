# Milestone 1 Notes – Wiring, Chasis Building and Motor Test

## Week 1

- Mounted L293D motor driver and connected to Uno:
  - IN1 → D8
  - IN2 → D9
  - IN3 → D10
  - IN4 → D11
  - ENA → D5 (PWM)
  - ENB → D6 (PWM)
  
### Test Summary (Week 1)

- Verified 6V (1.5V x 4) battery powers all motors.

---

## Week 2

### Test Summary (Week 2)

- Ran the test [`motor_test.ino`](motor_test.ino) to verify motor movement.
- The tires did not spin as expected. Debugging began.
- After multiple tests, I discovered that the four motors draw more current than a single L293D can deliver.
- Removing two diagonal motors improved motion significantly, confirming that the driver was current-limited.

### Challenges

- The debugging process was tedious; I hoped to make the single L293D work.
- Multimeter tests showed significant voltage drops under load, confirming insufficient current.

### Next Steps

- Purchase an additional driver (or switch to L298N).
- Rewire setup for dual-driver configuration.
