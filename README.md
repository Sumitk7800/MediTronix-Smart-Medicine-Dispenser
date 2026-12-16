# MediTronix-Smart-Medicine-Dispenser
A smart medicine dispensing prototype featuring Arduino-based control, keypad input, LCD interface and servo-driven dispensing mechanisms. Includes hardware design, reference firmware, prototype photographs and technical documentation.



# MediTronix – Smart Automated Medicine Dispensing System

Academic Engineering Project | Department of Electronics and Communication Engineering | Indian Institute of Information Technology, Design and Manufacturing (IIITDM) Kurnool.

| Parameter | Details |
|---|---|
| Developer | Sumit Kumar (124EC0014) |
| Institute | IIITDM Kurnool |
| Department | Electronics and Communication Engineering |
| Project Domain | Embedded Systems and Healthcare Automation |
| Project Type | Smart Medicine Dispensing Prototype |
| Controller | Arduino |
| Programming Language | Embedded C/C++ |
| Input Interface | Matrix Keypad |
| Output Interface | LCD Display |
| Actuation Mechanism | Servo Motors |
| Dispensing Channels | 3 |
| Development Environment | Arduino IDE |
| Implementation | Educational Hardware Prototype |

## What this project does

MediTronix is a smart automated medicine dispensing prototype designed to demonstrate the integration of embedded systems, electronic hardware and mechanical automation in healthcare-related applications.

The system uses an Arduino-based controller to process user inputs received through a keypad and control individual dispensing mechanisms using servo motors. An LCD provides visual feedback, allowing the user to interact with the system and monitor its operating status.

The project explores how embedded controllers can simplify repetitive dispensing operations through programmable control, structured user interaction and electromechanical actuation. It demonstrates the practical integration of hardware and software within a single automated system.

MediTronix is an educational engineering prototype and is not intended for clinical use or actual medication administration.

## Objectives

The primary objective of MediTronix is to develop an understanding of automated dispensing systems through embedded programming, hardware interfacing and mechanical control.

- Develop an Arduino-based automated dispensing prototype.
- Implement keypad-based user input and selection.
- Interface an LCD for real-time system feedback.
- Control multiple dispensing mechanisms using servo motors.
- Develop structured embedded control logic.
- Understand the integration of electronic and mechanical components.
- Explore automation concepts for healthcare-related applications.
- Develop practical knowledge of hardware prototyping.
- Study system reliability and functional verification methods.
- Establish a foundation for more advanced embedded automation systems.

## System Architecture

The MediTronix reference architecture consists of four major functional sections: user input, embedded processing, electromechanical actuation and visual feedback.

The keypad acts as the primary input interface. The Arduino processes the selected input according to the programmed control logic and generates the required servo control signals. The LCD communicates the operating status to the user.

### Functional Block Diagram

    User Input
         |
         v
    Matrix Keypad
         |
         v
    Arduino Microcontroller
         |
         |----------------------|
         |                      |
         v                      v
    LCD Display           Servo Motor Control
                                |
                  |-------------|-------------|
                  |             |             |
                  v             v             v
              Channel 1     Channel 2     Channel 3
                  |             |             |
                  |-------------|-------------|
                                |
                                v
                     Dispensing Mechanism

The system architecture separates user interaction, control logic and mechanical operation, allowing individual subsystems to be developed and evaluated independently.

## Hardware Components

| Component | Function |
|---|---|
| Arduino Controller | Processes user inputs and executes control logic |
| Matrix Keypad | Allows channel selection and user commands |
| LCD Display | Displays selection and operating information |
| Servo Motor 1 | Controls the first dispensing gate |
| Servo Motor 2 | Controls the second dispensing gate |
| Servo Motor 3 | Controls the third dispensing gate |
| Dispensing Compartments | Hold inert demonstration items |
| Power Supply | Provides electrical power to the system |
| Connecting Wires | Establish electrical connections |
| Prototype Enclosure | Supports the mechanical structure |

## Software and Technologies Used

| Technology | Purpose |
|---|---|
| Arduino IDE | Firmware development and uploading |
| Embedded C/C++ | Microcontroller programming |
| Keypad Library | Keypad input processing |
| Servo Library | Servo motor position control |
| LiquidCrystal_I2C Library | LCD communication and feedback |
| Graphviz | System architecture and control flow diagrams |
| Git and GitHub | Version control and project documentation |

## Working Principle

MediTronix operates through a sequence of user input processing, selection confirmation, embedded decision-making and controlled mechanical actuation.

When the system is powered on, the Arduino initializes the connected peripherals, including the keypad, LCD and servo motors. The reference firmware prepares the system to receive a dispensing channel selection from the user.

The user selects the required channel through the keypad. The Arduino interprets the input and provides corresponding information through the LCD. Once the selection is confirmed, the controller activates the servo motor associated with the selected channel.

The servo motor moves the dispensing gate to its configured opening position for a specified duration. After the programmed interval, the servo returns to its closed position. The controller then updates the system status and prepares for another operation.

The reference design also includes cancellation logic to support structured user interaction before dispensing.

### Step-by-Step System Operation

1. Power on the embedded control system.
2. Initialize the Arduino and connected peripherals.
3. Display the initial system information on the LCD.
4. Receive user input through the keypad.
5. Identify the selected dispensing channel.
6. Request confirmation of the selection.
7. Activate the corresponding servo motor.
8. Open the selected dispensing gate.
9. Maintain the gate position for the configured duration.
10. Return the servo to its closed position.
11. Update the LCD status.
12. Return the system to its initial operating state.

### Control Flow

    START
      |
      v
    Initialize System
      |
      v
    Display Selection Menu
      |
      v
    Receive Keypad Input
      |
      v
    Validate Selection
      |
      v
    Confirm Selection?
      |
      |---- No ----> Cancel / Return to Menu
      |
     Yes
      |
      v
    Select Corresponding Servo
      |
      v
    Open Dispensing Gate
      |
      v
    Maintain Configured Duration
      |
      v
    Close Dispensing Gate
      |
      v
    Update LCD Status
      |
      v
    Return to Selection Menu

## Key Features

### Arduino-Based Embedded Control

The Arduino acts as the central processing unit responsible for reading keypad inputs, executing the programmed control sequence and coordinating the connected hardware peripherals.

### Multiple Dispensing Channels

The reference design provides three independently controlled dispensing channels. Each channel uses a dedicated servo motor, allowing selective mechanical actuation.

### Interactive User Interface

The combination of a matrix keypad and LCD provides a simple user interface for selecting dispensing channels, confirming commands and displaying system information.

### Automated Mechanical Actuation

Servo motors are used to demonstrate controlled movement of dispensing gates. Their angular positions and actuation durations can be configured through the firmware.

### Modular System Design

The architecture separates input processing, display communication and actuator control, making the reference design easier to understand, maintain and extend.

### Programmable Control Logic

The embedded firmware provides a structured sequence for selection, confirmation, actuation, cancellation and returning the system to its initial state.

## Key Results

The MediTronix project demonstrates an educational approach to integrating embedded control, user interfaces and mechanical dispensing mechanisms within a single system architecture.

The repository includes original construction photographs, reference firmware, system diagrams, technical documentation and a proposed validation procedure. These resources explain the intended system behavior and provide a foundation for further hardware development and experimental testing.

| Parameter | Design Result or Status |
|---|---|
| Control Architecture | Arduino-based |
| Number of Dispensing Channels | 3 |
| Actuation Mechanism | Independently controlled servo gates |
| User Input | Matrix keypad |
| Visual Feedback | LCD interface |
| Programming Language | Embedded C/C++ |
| Selection Confirmation | Included in reference firmware |
| Cancellation Logic | Included in reference firmware |
| Dispensing Control | Configurable timed actuation |
| Original Construction Photographs | Available |
| Reference Firmware | Available |
| System Architecture Diagrams | Available |
| Technical Documentation | Available |
| Experimental Validation | Further testing required |
| Clinical Validation | Not performed |

### Verification Status

The original photographs document the construction of the educational prototype. The supplied reference firmware and wiring describe the proposed operating architecture but have not been independently validated on the complete hardware system.

Quantitative measurements of dispensing accuracy, mechanical reliability, response time and long-term operation are not currently established.

AI-generated prototype illustrations are included for conceptual visualization and are not evidence of completed hardware testing.

## Names Used in This Repository

| Name | Description |
|---|---|
| MediTronix | Name of the automated dispensing project |
| Arduino | Central embedded controller |
| MCU | Microcontroller Unit |
| LCD | Liquid Crystal Display |
| I2C | Inter-Integrated Circuit communication |
| Keypad | User input interface |
| Servo | Position-controlled electromechanical actuator |
| PWM | Pulse Width Modulation |
| Dispensing Channel | Independently controlled output compartment |
| Firmware | Embedded program executed by the controller |
| BOM | Bill of Materials |
| IDE | Integrated Development Environment |

## Repository Layout

The repository is organized into dedicated directories containing embedded firmware, hardware photographs, architecture diagrams, technical documentation and testing resources.

This structure separates the software and hardware components of the project and supports systematic review and future development.

    MediTronix-Smart-Medicine-Dispenser/
    |
    |-- diagrams/
    |   System architecture and control flow diagrams
    |   Editable Graphviz sources and PNG images
    |
    |-- docs/
    |   Detailed project report
    |   Technical documentation and design notes
    |
    |-- firmware/
    |   |
    |   |-- MediTronix/
    |       Arduino reference firmware
    |
    |-- hardware/
    |   |
    |   |-- Original_Photos/
    |   |   Original prototype construction photographs
    |   |
    |   |-- Illustrative_Prototype/
    |       AI-generated conceptual prototype images
    |
    |-- testing/
    |   Proposed testing and validation checklist
    |
    |-- README_1.md
    |
    |-- README.md

### Directory Description

| Directory | Description |
|---|---|
| [diagrams/](diagrams/) | System architecture, block diagrams and control flow |
| [docs/](docs/) | Detailed technical report and design documentation |
| [firmware/](firmware/) | Arduino reference firmware and embedded control logic |
| [hardware/](hardware/) | Original photographs and conceptual prototype illustrations |
| [testing/](testing/) | Proposed functional testing and validation resources |

## How to Reproduce

The MediTronix educational prototype can be studied and developed further using the reference firmware, hardware documentation and architecture diagrams available in this repository.

Reproduction requires an Arduino-compatible controller, appropriate peripheral components, servo motors and a suitable regulated power supply.

| Step | Tool or Component | Description |
|---|---|---|
| 1 | Git or GitHub | Download the repository |
| 2 | Arduino IDE | Configure the development environment |
| 3 | Arduino Libraries | Install the required libraries |
| 4 | Hardware Documentation | Review the reference pin mapping |
| 5 | Matrix Keypad | Configure the user input interface |
| 6 | LCD Display | Configure the display interface |
| 7 | Servo Motors | Configure the dispensing mechanisms |
| 8 | Arduino IDE | Compile and upload the reference firmware |
| 9 | Hardware Testing | Calibrate and test using inert tokens |
| 10 | Testing Checklist | Record the observed system behavior |

### Step 1 – Clone the Repository

    git clone https://github.com/Sumitk7800/MediTronix-Smart-Medicine-Dispenser.git

### Step 2 – Open the Project Directory

    cd MediTronix-Smart-Medicine-Dispenser

### Step 3 – Install Arduino IDE

Download and install Arduino IDE from the official Arduino website:

[Arduino IDE Download](https://www.arduino.cc/en/software)

### Step 4 – Install Required Libraries

Open Arduino IDE and navigate to the Library Manager.

Install or verify the availability of the following libraries:

- Keypad
- Servo
- LiquidCrystal_I2C

### Step 5 – Open the Reference Firmware

Navigate to the firmware/MediTronix directory and open the Arduino sketch using Arduino IDE.

Review the program structure, peripheral configurations, servo assignments and control logic.

### Step 6 – Configure the Hardware

Review the reference wiring and pin mapping provided in the technical report.

Confirm the selected Arduino board, LCD I2C address, keypad connections and servo signal assignments.

Use an appropriately rated regulated supply for the servo motors and establish a common ground between the controller and servo supply.

### Step 7 – Compile and Upload

Connect the Arduino controller to the computer.

Select the correct board and communication port in Arduino IDE.

Compile the reference firmware and resolve any library or configuration errors before uploading.

### Step 8 – Calibrate the Dispensing Mechanisms

Evaluate the opening and closing positions of each servo gate independently.

Adjust the servo angles and actuation duration according to the mechanical structure.

Use only inert demonstration tokens during calibration and testing.

### Step 9 – Perform Functional Testing

Test keypad input, LCD communication, selection confirmation, cancellation and independent servo operation.

Use the validation checklist available in the testing directory to document observations.

## Testing and Validation Methodology

The following testing methodology is proposed to evaluate the functionality of the educational prototype.

| Test | Expected Behavior |
|---|---|
| System Initialization | Controller and peripherals initialize correctly |
| Keypad Input | Selected input is recognized |
| LCD Communication | Relevant system information is displayed |
| Channel 1 Selection | Only the first servo is activated |
| Channel 2 Selection | Only the second servo is activated |
| Channel 3 Selection | Only the third servo is activated |
| Confirmation Test | Actuation begins after confirmation |
| Cancellation Test | Unconfirmed operation is cancelled |
| Servo Position Test | Gate moves to configured positions |
| Return-to-Idle Test | System returns to the selection state |

These are proposed validation tests rather than completed experimental results.

## Project Documentation and Demonstration

The repository contains technical resources that explain the system architecture, proposed operating principle and prototype development process.

- [System Architecture and Flowcharts](diagrams/)
- [Technical Project Report](docs/)
- [Arduino Reference Firmware](firmware/)
- [Hardware and Prototype Photographs](hardware/)
- [Testing and Validation Resources](testing/)

Original construction photographs and AI-generated conceptual images are maintained in separate directories to clearly distinguish documented hardware activity from illustrative material.

## Applications

The concepts demonstrated by MediTronix can provide a foundation for developing automated dispensing and embedded control systems.

- Automated dispensing research
- Healthcare automation concepts
- Embedded control systems
- Programmable mechanical actuation
- Assistive technology research
- Smart storage systems
- Automated item distribution
- Sensor and actuator integration
- Educational robotics
- Human-machine interface development

Any application involving actual medication would require extensive safety engineering, reliability testing and appropriate clinical and regulatory validation.

## Skills Demonstrated by the Project

MediTronix demonstrates the integration of embedded programming, electronic hardware, user interface development and mechanical automation.

The project provides practical exposure to the interaction between microcontroller software and external hardware peripherals, which is fundamental to embedded systems and electronic product development.

### Embedded Systems and Programming

- Arduino programming
- Embedded C/C++
- Microcontroller architecture
- Embedded control logic
- Peripheral interfacing
- Firmware development
- Sequential control systems
- Digital input and output handling

### Hardware Design and Interfacing

- Electronic circuit development
- Matrix keypad interfacing
- LCD interfacing
- I2C communication
- Servo motor interfacing
- Hardware component integration
- Power supply considerations
- Hardware prototyping

### Automation and Mechanical Control

- Electromechanical actuation
- Servo position control
- Multi-channel automation
- Timed control operations
- Human-machine interaction
- Automated dispensing concepts
- Modular system architecture

### Testing and Engineering Documentation

- Functional testing methodology
- Embedded system debugging
- Hardware validation planning
- System architecture development
- Block diagram preparation
- Control flow design
- Technical report preparation
- Git and GitHub version control

## Future Improvements

The current educational prototype can be extended through additional embedded hardware, sensing mechanisms and software development.

- Introduce an RTC module for scheduled operations.
- Develop configurable reminder and notification features.
- Add optical sensors for dispensing confirmation.
- Introduce compartment inventory monitoring.
- Implement jam detection and fault handling.
- Develop a dedicated PCB using Altium Designer.
- Introduce a more reliable mechanical dispensing structure.
- Add non-volatile storage for system configuration.
- Explore ESP32-based wireless connectivity.
- Develop a mobile application for remote interaction.
- Perform systematic reliability and repeatability testing.
- Introduce battery backup and power failure handling.

These improvements represent future development opportunities and are not features of the currently documented prototype.

## Acknowledgement

I would like to acknowledge the Department of Electronics and Communication Engineering, IIITDM Kurnool, for providing the academic environment and learning opportunities that supported the development of my knowledge in embedded systems, electronics and hardware automation.

MediTronix represents an important stage in my engineering learning journey, bringing together microcontroller programming, peripheral interfacing, mechanical actuation and system-level design.

The project has contributed to my understanding of how electronic hardware and embedded software can be integrated to address practical engineering challenges and provides a foundation for pursuing more advanced work in embedded systems, hardware engineering and electronic product development.

## Author

**Sumit Kumar**

B.Tech – Electronics and Communication Engineering

Indian Institute of Information Technology, Design and Manufacturing (IIITDM) Kurnool.

Technical Interests: Embedded Systems, VLSI Design, RTL Design, PCB Design, Hardware Engineering and Industrial Automation.

[GitHub Profile](https://github.com/Sumitk7800)

## License

No open-source license is currently declared for this repository.

The project documentation, original photographs and reference design materials remain subject to their respective ownership and usage rights. Third-party software libraries are governed by their applicable licenses.

AI-generated prototype illustrations are identified separately from original construction photographs.

## Disclaimer

MediTronix is an educational engineering prototype intended for demonstrating embedded control and automated dispensing concepts.

The reference firmware, wiring and mechanical design require further experimental validation.

This project is not a clinically validated medical device and must not be used for actual medication dispensing or administration. Use only inert demonstration tokens during development and testing.
