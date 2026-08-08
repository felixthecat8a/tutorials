<!-- Lesson Template -->
# Main Topic
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Project mission statement
<!-- Objective Description -->
This lesson will demonstrate...
<!-- Main Topic Description -->
Main Topic Description
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
`pinMode(pin, mode)`
- Configures a pin to behave as either an input or output. 

---
<!-- Tinkercad Project Simulation -->
# Tinkercad Project: Project.ino
<!-- Introduce New Electronic Components (Optional) -->
## Electronics Basics
Describe electronic components introduced in the project
<!-- Programming Notes (Optional) -->
## Programming Concepts
Programming concepts introduced in the project
<!-- Open new project in tinkercad -->
### Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on **Create** and select **Circuits**.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Project - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* Electronic Components
* Wires (black, red & other colors)

### Build the circuit in the Tinkercad workspace as shown.
<!-- link to circuit image -->
![Arduino Circuit](screenshots/CircuitImage.png)
<!-- Program & Run -->
## Program & Run
### Write or Edit your Arduino Code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text* (or *Blocks + Text* if needed).

```cpp
void setup() { 
    // setup code
} 

void loop() {
    // loop code
}
```
<!-- Run simulation in tinkercad -->
### Run the Simulation
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Debug: If the code has errors, make the proper corrections. 
3. Observe the circuit operate and make adjustments to the code to get the desired outcome.
4. Click **Stop Simulation** when finished.
<!-- Make Observations -->
### Make observations on what the circuit is doing.
1. Describe the behavior of the circuit while the code is running.

---
<!-- Arduino Circuit Project -->
# Arduino Project: Project.ino
<!-- Introduce New Electronic Components (Optional) -->
## Electronics Basics
Describe electronic components introduced in the project
<!-- Programming Notes (Optional) -->
## Programming Concepts
Programming concepts introduced in the project
<!-- Arduino Circuit Build -->
## Arduino Circuit Build
<!-- Safety & Best Practices -->
### Safety & Best Practices
* Use **black** wires for Ground (GND)
* Use **red** wires for 5V (Vcc)
<!-- Materials -->
### Materials
* Arduino UNO R3 Board
* Breadboard
* Electronic Components
* Wires (black, red & other colors)

### Build the circuit as shown.
<!-- link to circuit image -->
![Arduino Circuit](screenshots/CircuitImage.png)

## Program
### Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
void setup() { 
    // setup code
} 

void loop() {
    // loop code
}
```
<!-- Verify and Upload Arduino Code to Board -->
### Upload the program to the Arduino board.
1. Connect your Arduino board to your computer using a USB cable.
2. Select the correct board under **Tools &rarr; Board**.
3. Select the correct port under **Tools &rarr; Port**.
4. Click the Verify button (&#x2713;) to compile your code.
5. Click the Upload button (&rarr;) to send the code to the Arduino.

### Observe the LEDs on your physical circuit.
