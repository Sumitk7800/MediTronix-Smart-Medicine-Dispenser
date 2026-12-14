# Technical notes

## Abstract
MediTronix is an educational prototype for automated dispensing from multiple compartments. A keypad provides a selection, a controller interprets the request, an LCD presents status, and a servo-driven mechanism illustrates controlled release. The original enclosure photographs document physical construction; generated images illustrate possible integration. This report describes a proposed reference implementation, not a clinically validated device.

## Problem statement and objectives
Manual retrieval can be inconvenient and repetitive. The project explores a low-cost interface, compartment selection, controlled actuation, modular construction and clear user feedback. The objective is to demonstrate embedded control and mechanical integration using inert test objects, not to prescribe medication or guarantee dosage.

## System architecture
The keypad is the input subsystem. The microcontroller is the control subsystem. The LCD provides feedback. Servo actuators operate compartment gates. A regulated supply powers the electronics; a separate appropriately rated servo supply with common ground reduces reset risk. The reference design assumes an Arduino Uno, three SG90-type servos and an I2C LCD; exact original board, actuator count and pinout are not verified.

## Components and functions
Arduino Uno: executes control logic. 4x4 matrix keypad: accepts selections. 16x2 I2C LCD: displays prompts and status. Three micro servos (reference design): independently operate gates. Breadboard and jumper wires: prototype interconnections. Cardboard enclosure and dividers: demonstrate physical layout. Regulated 5 V supply: powers compatible electronics and actuators. Use inert tokens for testing.

## Working principle
1. Initialize the display and close all gates. 2. Wait for a keypad selection (1, 2 or 3). 3. Display the selected compartment and request confirmation. 4. Press # to confirm or * to cancel. 5. Open only the selected gate for a calibrated interval. 6. Close the gate and display cycle complete. 7. Return to idle. The message confirms a commanded cycle, not successful delivery. A sensor would be needed to verify release.

## Mechanical construction
Cut openings for the keypad, display and three outlets. Fit dividers and sloped chutes. Mount each servo firmly and connect its horn to a gate. Separate wiring from moving parts. Check clearance and gate travel before energizing. The cardboard model is suitable for dry educational demonstrations only; it is not a hygienic medicine-contact enclosure.

## Electrical integration
Reference wiring: keypad rows D2-D5, columns D6-D9; servos D10-D12; LCD SDA A4 and SCL A5 on Arduino Uno. Connect grounds together. Use an external regulated 5 V servo supply sized for combined stall current; do not power three servos from the Uno regulator. Verify LCD address and servo travel before testing. Disconnect power during wiring.

## Firmware design
The included Arduino sketch uses Keypad, Servo and LiquidCrystal_I2C libraries. A selected compartment is stored until confirmation. Invalid keys do not actuate a gate. A timed gate cycle is implemented with millis() rather than a long blocking delay. While moving, further selections are ignored. On startup gates are commanded closed. This reference firmware has not been compiled or tested on the original hardware.

## Testing and validation
Test power rails, keypad mapping, LCD address and each servo independently. With inert tokens, check correct outlet selection, cancellation, repeated requests, jam behavior and restart behavior. Record observed results in testing/test_plan.csv. No measured accuracy, reliability, timing or successful dispensing rate is claimed. A jam or empty compartment cannot be detected by the reference design.

## Advantages and applications
Potential advantages include a simple interface, reduced repetitive manual actions, modular hardware, low-cost prototyping and clear status feedback. Educational applications include embedded systems labs, automation demonstrations and human-machine interface design. Actual healthcare deployment would require extensive safety engineering and regulatory review.

## Limitations and future scope
Add optical release detection, inventory sensing, a real-time clock, independent gate position feedback, jam detection, a watchdog and power-loss recovery. Consider a cleanable enclosure, secure configuration and caregiver supervision. Prevent duplicate or incorrect dispensing through validated interlocks. Never use this prototype to administer medication without appropriate professional validation.

## Conclusion
The project demonstrates the relationship between user input, embedded decision logic, display feedback and mechanical actuation. The repository provides original construction photographs, clearly identified concept illustrations, reference firmware and a validation plan. The next engineering milestone is to confirm the original wiring and record repeatable tests with inert objects.