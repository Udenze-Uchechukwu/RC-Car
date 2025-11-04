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

### Challenges (Week 2)

- The debugging process was tedious; I hoped to make the single L293D work.
- Multimeter tests showed significant voltage drops under load, confirming insufficient current.

### Next Steps (Week 2)

- Purchase an additional driver (or switch to L298N).
- Rewire setup for dual-driver configuration.

## Week 3

-Purchased two L298N motor. Still using only one though.

- Mounted the motor driver and connected to Uno:
  - ENB 10
  - IN4 13
  - IN3 12
  - IN2 7
  - IN1 8
  - ENA 11

### Test Summary (Week 3)

- Ran the test [`motor_test.ino`](motor_test.ino) to verify motor movement.
- Tires spun as expected while in air but couldn't generate enough torque to spin on the ground. Clearly lacking power.
- Purchased new 18650 3.7V batteries
- Re-ran the test code and it worked perfectly.
- See demo video [`here`](../../media/hello_car_demo.mp4) here

### Challenges (Week 3)

- No significant challenges

### Next Steps (Week 3)

- Move on to Milestone2
