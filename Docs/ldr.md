# Analog Inputs: photoresistr.ino
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Read light levels using a photoresistor and respond to changes.
<!-- Objective Description -->
This lesson will demonstrate how to read analog input values from a photoresistor.
In simulation, the Serial Monitor will be used to observe changing light levels.
In the physical build, the circuit will be used to create an automatic LED nightlight.
<!-- Programming Notes -->
### Programming Concepts
Programs can communicate with a computer using Serial communication.
- The Serial Monitor displays data sent from the Arduino
- This is useful for debugging and observing sensor values

Example:
```c
Serial.begin(9600);
Serial.println(lightValue);
```
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
- `analogRead(pin)`
    - Reads a value from an analog pin (0–1023).
- `Serial.begin(baudRate)`
    - Starts communication between the Arduino and computer.
- `Serial.println(value)`
    - Sends data to the Serial Monitor.

<!-- Introduce New Electronic Components -->
### Analog Input Basics
Unlike digital inputs, analog inputs can read a range of values.
* Digital: only `HIGH` or `LOW`
* Analog: values from `0` to `1023`

This allows the Arduino to measure things like *light*, *temperature*, *sound*.

### Photoresistor Basics

A ***photoresistor*** (***light-dependent resistor***) changes its resistance based on light.
* More light &rarr; lower resistance &rarr; higher reading
* Less light &rarr; higher resistance &rarr; lower reading

It is commonly used to detect brightness levels.

### Voltage Divider

A *photoresistor* is used with a *resistor* to create a voltage divider.
This converts changing resistance into a readable voltage
The Arduino reads this voltage as an analog value. 
A typical resistor value is 10k ohms.

---
<!-- Tinkercad Simulation -->
# Tinkercad Simulation
<!-- Open new project in tinkercad -->
Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on *Create* and select *Circuits*.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Light Sensor - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* Photoresistor
* 10k &Omega; Resistor
* Wires (black, red & other colors)

Build the circuit in the Tinkercad workspace as shown.
<!-- link to circuit image -->
![Arduino Circuit](screenshots/LDR.png)

## Program & Run
Write or edit your Arduino code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text* (or *Blocks + Text* if needed).

```cpp
int sensorPin = A0;

int lightValue = 0;

void setup() {
    Serial.begin(9600);
}

void loop() {
    lightValue = analogRead(sensorPin);
    Serial.println(lightValue);
    delay(500);
}
```
<!-- Run simulation in tinkercad -->
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Debug: If the code has errors, make the proper corrections. 
3. Observe the circuit operate and make adjustments to the code to get the desired outcome.
4. Click **Stop Simulation** when finished.

Make observations on what the circuit is doing.
1. Describe the behavior of the circuit while the code is running.
2. Describe the values that were observed when the photoresistor was left alone and when the photoresistor was covered.

---
<!-- Arduino Build Challenge -->
# Challenge: Build Challenge
<!-- Build -->
## Arduino Circuit Build

Build the circuit as shown in the diagram.

### Safety & Best Practices
* Use **black** wires for Ground (GND)
* Use **red** wires for 5V (Vcc)

### Materials
* Arduino UNO R3 Board
* Breadboard
* Photoresistor
* 10k &Omega; Resistor
* LED (any color)
* 220 &Omega; Resistor
* Wires (black, red & other colors)

<!-- link to circuit image -->
![Arduino Circuit](screenshots/LDR_LED.png)

## Program
Open a new Arduino Sketch in the Arduino IDE.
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
Upload the program to the Arduino board.
1. Connect your Arduino board to your computer using a USB cable.
2. Select the correct board under **Tools &rarr; Board**.
3. Select the correct port under **Tools &rarr; Port**.
4. Click the Verify button (&#x2713;) to compile your code.
5. Click the Upload button (&rarr;) to send the code to the Arduino.

Observe the LEDs on your physical circuit.
