# Analog Inputs
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Design and build a system that uses an analog input to automatically control an LED based on environmental conditions.
<!-- Objective Description -->
This lesson will demonstrate how analog inputs can be read, interpreted, and used to make decisions in a program by first simulating input with a potentiometer and then applying the concept using a photoresistor (LDR) to create a functional nightlight.
<!-- Main Topic Description -->
***Analog Inputs*** are signals that provide a range of values rather than just ON or OFF states.
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
`pinMode(pin, mode)`
- Configures a pin to behave as either an input or output.

`analogRead(pin)`
- Reads a value from an analog pin (0–1023).

`Serial.begin(baudRate)`
- Starts communication between the Arduino and computer.

`Serial.println(value)`
- Prints data to the Serial Monitor.

---
<!-- Tinkercad Project Simulation -->
# Tinkercad Project: Pot.ino
<!-- Introduce New Electronic Components (Optional) -->
## Potentiometer Basics
A ***potentiometer*** is a variable resistor that allows users to adjust resistance manually by turning a knob or sliding a control. It has three terminals: two connected to a power source and ground, and a middle terminal (the wiper) that provides a variable voltage output. 

This changing voltage can be read by a microcontroller as an analog input, typically producing values between 0 and 1023 on an Arduino.
<!-- Programming Notes (Optional) -->
## Programming Concepts
***Serial communication*** is a way for the Arduino to send and receive data between the microcontroller and a computer. 
By using commands like `Serial.begin()` and `Serial.println()`, programmers can display information in the Serial Monitor, which is a tool used to observe and debug how a program is working.
<!-- Open new project in tinkercad -->
### Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on **Create** and select **Circuits**.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Pot - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* Potentiometer
* Wires (black, red & other colors)

### Build the circuit in the Tinkercad workspace as shown.
<!-- link to circuit image -->
![Arduino Circuit](screenshots/Potentiometer.png)
<!-- Program & Run -->
## Program & Run
### Write or Edit your Arduino Code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text*.

```cpp
int potPin = A0;

void setup() {
    Serial.begin(9600);
}

void loop() {
    int sensorValue = analogRead(potPin);
    
    Serial.println(sensorValue);

    delay(500);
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
1. Describe the values as the potentiometer knob is turned clockwise and counter-clockwise.

---
<!-- Arduino Circuit Project -->
# Arduino Project: NightLight.ino
<!-- Introduce New Electronic Components (Optional) -->
## Photoresistor Basics
A ***photoresistor*** (***light-dependent resistor***) changes its resistance based on light.
* More light &rarr; lower resistance &rarr; higher reading
* Less light &rarr; higher resistance &rarr; lower reading

It is commonly used to detect brightness levels.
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
* LED (any color)
* 220 &Omega; Resistor
* Photoresistor
* 10k &Omega; Resistor
* Wires (black, red & other colors)

### Build the circuit as shown.
<!-- link to circuit image -->
![Arduino Circuit](screenshots/Photoresistor.png)

## Program
### Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
int lightPin = A0;
int ledPin = 9;

int threshold = 500;

void setup() {
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop(){
    int lightValue = analogRead(lightPin);

    Serial.println(lightValue);

    if (lightValue < threshold) {
        digitalWrite(ledPin, HIGH); // Dark = LED ON
    } else {
        digitalWrite(ledPin, LOW); // Bright = LED OFF
    }

    delay(500);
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

---
[back](../README.md)
