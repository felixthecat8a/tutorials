# PWM Outputs: fade.ino
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Fade an LED by controlling its brightness using a PWM-enabled digital pin.
<!-- Objective Description -->
This lesson will demonstrate how to control the brightness of an LED using Pulse Width Modulation (PWM) with an Arduino.
This lesson will also demonstrate how to gradually change output values to create smooth transitions.
<!-- Programming Notes -->
### Programming Concepts
Programs can make decisions using conditional statements.
- `if` statements allow code to run only when a condition is true
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
- `pinMode(pin, mode)`
    - Configures a pin to behave as either an input or output. 
- `analogWrite(pin, value)`
    - Sends a PWM signal to a pin to simulate an analog output.
    - The value ranges from 0 (always off) to 255 (always on).
- `delay(ms)`
    - Pauses the program for the amount of time (in milliseconds) specified as parameter.

<!-- Introduce New Electronic Components -->
### PWM Basics

***PWM*** (***Pulse Width Modulation***) is a technique used to simulate different voltage levels by rapidly turning a digital signal on and off.
PWM values range from 0 to 255 because they are stored in an 8-bit number.
Values in between control how long the signal stays on during each cycle.
This means there are 256 possible brightness levels (including 0).

- A low value (e.g., 50) produces a dim light
- A high value (e.g., 200) produces a brighter light

On most Arduino boards, PWM is available on pins marked with a ~ symbol (such as 3, 5, 6, 9, 10, 11).

---
<!-- Tinkercad Simulation -->
# Tinkercad Simulation
<!-- Open new project in tinkercad -->
Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on *Create* and select *Circuits*.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Fade - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* LED (any color)
* 220 &Omega; Resistor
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
int ledPin = 9; 

void setup() { 
    pinMode(ledPin, OUTPUT); 
} 

void loop() { 
    analogWrite(ledPin, 0); // Off 
    delay(1000); 

    analogWrite(ledPin, 64); // Dim 
    delay(1000); 

    analogWrite(ledPin, 128); // Medium 
    delay(1000); 

    analogWrite(ledPin, 192); // Bright 
    delay(1000); 

    analogWrite(ledPin, 255); // Full brightness 
    delay(1000); 
}
```
<!-- Run simulation in tinkercad -->
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Observe the circuit operate and make adjustments to the code to get the desired output.
    - Debug: If the code has errors, make the proper corrections. 
3. Click **Stop Simulation** when finished.

Make observations on what the circuit is doing.
1. Describe the behavior of the LED while the code is running.

---
<!-- Arduino Build Challenge -->
# Challenge: Breathing LED
<!-- Build -->
## Arduino Circuit Build

Modify the program so the LED creates a smooth “breathing” effect.
- Ensure the transition between bright and dim is smooth
- Experiment with timing and step size to improve the effect
- Try to make the fade feel natural (not too fast or choppy)

Build the circuit as shown in the diagram.

### Safety & Best Practices
* Use **black** wires for Ground (GND)
* Use **red** wires for 5V (Vcc)

### Materials
* Arduino UNO R3 Board
* Breadboard
* LED (any color)
* 220 &Omega; Resistor
* Wires (black, red & other colors)

<!-- link to LED circuit image -->
![Arduino LED Circuit](screenshots/OneLED.png)

## Program
Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
int ledPin = 9;
int brightness = 0; 
int fadeAmount = 5; 

void setup() { 
    pinMode(ledPin, OUTPUT); 
} 

void loop() { 
    analogWrite(ledPin, brightness); 
    
    brightness += fadeAmount; 
    
    if (brightness <= 0 || brightness >= 255) { 
        fadeAmount = -fadeAmount; 
    } 
    
    delay(30); 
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
