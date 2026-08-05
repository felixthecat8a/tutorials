# Digital Outputs: blink.ino
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Turn an LED on and off by writing code that sends signals from a digital pin.
<!-- Objective Description -->
This lesson will demonstrate how to control a digital output using an Arduino.
This lesson will also demonstrate how to properly wire an LED and understand the importance of polarity in simple circuits.
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
- `pinMode(pin, mode)`
    - Configures a pin to behave as either an input or output. In this lesson, `OUTPUT` is used so the Arduino can control an LED.
- `digitalWrite(pin, value)`
    - Sets a digital pin to `HIGH` (on, 5V) or `LOW` (off, 0V).
- `delay(ms)`
    - Pauses the program for the amount of time (in milliseconds) specified as parameter.

<!-- Introduce New Electronic Components -->
### LED Basics

An LED (Light Emitting Diode) is a component that emits light when current flows through it in the correct direction.

- Anode (positive): longer leg, connects toward the power/output pin
- Cathode (negative): shorter leg, connects to ground (GND)

If connected incorrectly, the LED will not light.

---
<!-- Tinkercad Simulation -->
# Tinkercad Simulation
<!-- Open new project in tinkercad -->
Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on *Create* and select *Circuits*.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Blink - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard
* 220 ohm Resistor
* LED (any color)
* Wires (black, red & other colors)

Build the circuit in the Tinkercad workspace as shown.
<!-- link to LED circuit image -->
![Arduino LED Circuit](screenshots/OneLED.png)

## Program & Run
Write or edit your Arduino code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text* (or *Blocks + Text* if needed).

```cpp
void setup() { 
    pinMode(13, OUTPUT); 
} 

void loop() { 
    digitalWrite(13, HIGH); 
    delay(1000); 
    digitalWrite(13, LOW); 
    delay(1000); 
}
```
<!-- Run simulation in tinkercad -->
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Observe the circuit operate and make adjustments to the code to get the desired output.
    - Debug: If the code has errors, make the proper corrections. 
3. Click **Stop Simulation** when finished.

Make observations on what the circuit is doing.

---
<!-- Arduino Build Challenge -->
# Challenge: Two-LED Flasher
<!-- Build -->
## Arduino Circuit Build

Build the circuit as shown in the diagram. 
For safety and as good practices, use black for connections to Ground (GND) and red for connection the Vcc or 5V.
<!-- link to two-LED circuit image -->
![Arduino LED Circuit](screenshots/TwoLEDs.png)

### Materials
* Arduino UNO R3 Board
* Breadboard
* 220 ohm Resistor x 2
* LED (any color) x 2
* Wires (black, red & other colors)

## Program
Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
void setup() { 
    pinMode(12, OUTPUT); 
    pinMode(13, OUTPUT); 
} 
void loop() { 
    digitalWrite(12, HIGH); 
    digitalWrite(13, LOW); 
    delay(500); 
    
    digitalWrite(12, LOW); 
    digitalWrite(13, HIGH); 
    delay(500); 
}
```
<!-- Verify and Upload Arduino Code to Board -->
Upload the program to the Arduino board.
1. Connect your Arduino board to your computer using a USB cable.
2. Select the correct board under **Tools &rarr; Board**.
3. Select the correct port under **Tools &rarr; Port**.
4. Click the Verify button (&#x2714;) to compile your code.
5. Click the Upload button (&rarr;) to send the code to the Arduino.

Observe the LEDs on your physical circuit.
