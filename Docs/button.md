# Digital Inputs: button.ino
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Use a pushbutton to control an LED.
<!-- Objective Description -->
This lesson will demonstrate how to use a digital input (pushbutton) to control an LED.
In simulation, the LED will turn on only while the button is pressed.
In the physical build, the program will be extended to toggle the LED on and off with each press.
<!-- Programming Notes -->
### Programming Concepts
Conditional statements allow a program to make decisions based on input.

- `if` - runs when a condition is true
- `else if` - checks another condition if the first is false
- `else` - runs if none of the above conditions are true
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
- `pinMode(pin, mode)`
    - Configures a pin as either `INPUT` or `OUTPUT`.
- `digitalRead(pin)`
    - Reads the current state of a digital pin (`HIGH` or `LOW`).
- `digitalWrite(pin, value)`
    - Sets a digital pin to `HIGH` (on, 5V) or `LOW` (off, 0V).

<!-- Introduce New Electronic Components -->
### Pushbutton Basics

A digital input can only read two states:

- HIGH (on / 1)
- LOW (off / 0)

Buttons are commonly used to provide input. When pressed, they change the electrical state of a pin.

A `pushbutton` is a momentary switch, meaning it only makes a connection while it is being pressed.

- When not pressed, the circuit is open
- When pressed, the circuit is closed and current can flow

Pushbuttons have four legs, but internally they are connected in pairs. 

A resistor is used with a button to ensure the input pin has a stable reading.
Without a resistor, the input may “float” and behave unpredictably.
- A `pull-down resistor` keeps the input at `LOW` when the button is not pressed.
- When the button is pressed, the pin reads `HIGH`.

A typical value is 10k &Omega; (10,000 ohms).

---
<!-- Tinkercad Simulation -->
# Tinkercad Simulation
<!-- Open new project in tinkercad -->
Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on *Create* and select *Circuits*.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Button LED - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* LED (any color)
* 220 &Omega; Resistor
* Pushbutton
* 10k &Omega; Resistor
* Wires (black, red & other colors)

Build the circuit in the Tinkercad workspace as shown.
<!-- link to Button-LED circuit image -->
![Arduino LED Circuit](screenshots/ButtonLED_pull_down.png)

## Program & Run
Write or edit your Arduino code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text* (or *Blocks + Text* if needed).

```cpp
int ledPin = 9;
int buttonPin = 2;

void setup() { 
    pinMode(ledPin, OUTPUT); 
    pinMode(buttonPin, INPUT);
}

void loop() { 
    int buttonState = digitalRead(buttonPin);

    if (buttonState == HIGH) {
        digitalWrite(ledPin, HIGH); // LED on while pressed 
    } else { 
        digitalWrite(ledPin, LOW); // LED off when released 
    }
}
```
<!-- Run simulation in tinkercad -->
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Observe the circuit operate and make adjustments to the code to get the desired output.
    - Debug: If the code has errors, make the proper corrections.
3. Press and hold the button to turn the LED on.
4. Release the button to turn the LED off.
5. Click **Stop Simulation** when finished.

Make observations on what the circuit is doing.
1. Describe the behavior of the LED while the code is running and the button is left alone.
2. Describe the behavior of the LED while the code is running and the button is being pressed.

---
<!-- Arduino Build Challenge -->
# Challenge: LED Toggle Button
<!-- Build -->
## Arduino Circuit Build

Build the circuit as shown in the diagram.

### Safety & Best Practices
* Use **black** wires for Ground (GND)
* Use **red** wires for 5V (Vcc)

### Materials
* Arduino UNO R3 Board
* Breadboard (any size)
* LED (any color)
* 220 &Omega; Resistor
* Pushbutton
* 10k &Omega; Resistor
* Wires (black, red & other colors)

<!-- link to Button-LED circuit image -->
![Arduino LED Circuit](screenshots/ButtonLED_pull_down.png)

## Program
Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
int ledPin = 9;
int buttonPin = 2;

int buttonState = 0;
int lastButtonState = 0;
bool ledState = false;

void setup() {
    pinMode(ledPin, OUTPUT);
    pinMode(buttonPin, INPUT);
}

void loop() {
    // Detect button press
    buttonState = digitalRead(buttonPin); 
    
    if (buttonState == HIGH && lastButtonState == LOW) {
        ledState = !ledState; // toggle LED 
        delay(50); // debounce 
    }
    
    digitalWrite(ledPin, ledState);

    lastButtonState = buttonState; 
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
