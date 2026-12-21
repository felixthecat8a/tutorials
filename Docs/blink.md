# Digital Outputs
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Turn an LED on and off by writing code that sends signals from a digital pin.
<!-- Objective Description -->
This lesson will demonstrate how to control a digital output using an Arduino.
This lesson will also demonstrate how to properly wire an LED and understand the importance of polarity in simple circuits.
<!-- Main Topic Description -->
***Digital outputs*** are signals sent from a system that operate in discrete states, typically represented as HIGH or LOW (1 or 0).
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
`pinMode(pin, mode)`
- Configures a pin to behave as either an input or output. 
- In this lesson, `OUTPUT` is used so the Arduino can control an LED.

`digitalWrite(pin, value)`
- Sets a digital pin to `HIGH` (on, 5V) or `LOW` (off, 0V).

`delay(ms)`
- Pauses the program for the amount of time (in milliseconds) specified as parameter.

---
<!-- Tinkercad Project Simulation -->
# Tinkercad Project: Blink.ino
<!-- Introduce New Electronic Components -->
## LED Basics
An ***LED*** (*Light Emitting Diode*) is a component that emits light when current flows through it in the correct direction.
- Anode (positive): longer leg, connects toward the power/output pin
- Cathode (negative): shorter leg, connects to ground (GND)

If connected incorrectly, the LED will not light.

A ***resistor*** is required to limit the amount of current flowing through the LED. Without a resistor, too much current can flow and permanently damage the LED (and possibly the Arduino pin).
A 220 &Omega; (ohm) resistor is commonly used in this type of circuit.
Resistors do not have polarity, so they can be placed in either direction.
The resistor can be placed on either the anode or cathode side of the LED.
<!-- Programming Notes -->
## Programming Concepts
#### Every Arduino program has two main functions:
`setup()`
- Runs once when the program starts
- Used to configure pins and initialize settings

`loop()`
- Runs continuously after `setup()`
- Contains the main behavior of the program

This structure allows the Arduino to repeat actions over and over without stopping.
<!-- Open new project in tinkercad -->
### Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on **Create** and select **Circuits**.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Blink - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* LED (any color)
* 220 &Omega; Resistor
* Wires (black, red & other colors)

### Build the circuit in the Tinkercad workspace as shown.
<!-- link to circuit image -->
![Arduino LED Circuit](screenshots/OneLED.png)
<!-- Program & Run -->
## Program & Run
### Write or Edit your Arduino Code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text*.

```cpp
int ledPin = 9; // LED pin

void setup() { 
    pinMode(ledPin, OUTPUT); 
} 

void loop() { 
    digitalWrite(ledPin, HIGH); 
    delay(1000);
    
    digitalWrite(ledPin, LOW); 
    delay(1000); 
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
1. Describe the behavior of the LED while the code is running.
2. How can you change the rate to which the LED is blinking?

---
<!-- Arduino Circuit Project -->
# Arduino Project: Flash.ino
<!-- Programming Notes -->
## Programming Concepts
Arduino `.ino` files are based on ***C++***, which is why the syntax and structure look similar to other programming languages.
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
* LED (any color) x 2
* 220 &Omega; Resistor x 2
* Wires (black, red & other colors)

### Build the circuit as shown.
<!-- link to circuit image -->
![Arduino LED Circuit](screenshots/TwoLEDs.png)

---

## Program
### Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
int ledPin1 = 8;
int ledPin2 = 9;

void setup() { 
    pinMode(ledPin1, OUTPUT); 
    pinMode(ledPin2, OUTPUT); 
} 
void loop() { 
    digitalWrite(ledPin1, HIGH); 
    digitalWrite(ledPin2, LOW); 
    delay(500); 
    
    digitalWrite(ledPin1, LOW); 
    digitalWrite(ledPin2, HIGH); 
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

### Make observations on what the circuit is doing.

---
[back](../README.md)
