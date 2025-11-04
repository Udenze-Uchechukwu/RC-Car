# RC-Car

A personal robotics project integrating hardware and software using an Arduino (Elegoo Uno R3) and Raspberry Pi 4.

## Overview

This project explores embedded system design by building a remotely controlled and partially autonomous RC car.

### Milestones

1. **Hello Car (Week 1–2):** Basic motor control on Arduino
2. **Remote Control (Weeks 3 – 4):** Add remote control via IR or Bluetooth.
3. **Obstacle Detection (Weeks 5 – 6):** Give the car awareness using an ultrasonic sensor.
4. **Control Loops / Line Following (Weeks 7 – 8):** Introduce closed-loop control or basic autonomy.
5. **Brain Car (Week 6–8, Stretch Goals):** Integrate Raspberry Pi 4 for higher-level control.

### Stretch Goals

- USB webcam
- WIFI remote control
- OpenCV for vision-based Driving
- Networking: Using WIFI from phone or laptop

---

## Current Complete Milestone

### Milestone <1> - *Hello Car*

**Goal:** Assemble the chassis and get the motors spinning on command.
**Deliverable:** Video of wheels spinning forward, backward, left and right.

### **Hardware Used**

- Elegoo Uno R3
- ~~L293D motor driver~~
- 1 L298N motor drivers
- 4 DC motors
- ~~6V battery pack~~
- 7.4V battery pack

### **How to Run**

1. Open `src/stage1_motor_test/motor_test.ino` in Arduino IDE.
2. Connect Uno via USB and upload.
3. The car should move forward, reverse. turn left and turn right in a loop.

**Demo:**
[Demo Video](media/Milestone1_motor_test/hello_car_demo.mp4)

## Documentation

- Current Wiring Diagram: [`wiring_diagram.png`](docs/Basic Wiring Diagram Rc-car.pdf)
- Progress Notes: [`docs/progress_notes.md`](docs/progress_notes.md)

---

## Current In-Progress Milestone

### Milestone <2> - *Remote Control*

**Goal:** Add remote control via IR or Bluetooth.
**Deliverable:** Video of car being driven via IR remote (or phone app).

### **Hardware In-Use**

- Elegoo Uno R3
- 1 L298N motor drivers
- 4 DC motors
- 7.4V battery pack

**Documentation:** Decoded button map + control-flow diagram.

---
