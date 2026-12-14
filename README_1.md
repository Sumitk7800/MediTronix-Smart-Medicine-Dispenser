# MediTronix | Smart Automated Medicine Dispensing System

Educational embedded systems prototype by Sumit Kumar.

> Original photographs document construction. AI-generated images are illustrative, not evidence of hardware testing. Reference firmware and wiring are proposed and unverified. Use inert tokens only.

![Original enclosure](hardware/Original_Photos/photo_1.jpeg)

## Architecture
![Block diagram](diagrams/block_diagram.png)

## Control flow
![Flowchart](diagrams/flowchart.png)

## Features of reference design
- Keypad selection and confirmation
- LCD feedback
- Three independently controlled servo gates
- Timed actuation and cancellation

## Repository contents
- `docs/`: detailed PDF report and technical notes
- `hardware/Original_Photos/`: original construction photos
- `hardware/Illustrative_Prototype/`: AI-generated concept images
- `diagrams/`: editable Graphviz sources and PNGs
- `firmware/`: Arduino reference sketch
- `testing/`: validation checklist

## Setup
Install Arduino IDE and Keypad, Servo and LiquidCrystal_I2C libraries. Confirm the board and LCD address. Follow the reference pin mapping in the report. Use a separate regulated servo supply with common ground. Calibrate angles and duration without medication. Upload the sketch and record test results.

## Status
Educational prototype; no clinical validation or verified dispensing performance. See the report for limitations and future scope.
