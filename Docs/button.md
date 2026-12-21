# Digital Inputs
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Use a pushbutton to control an LED.
<!-- Objective Description -->
This lesson will demonstrate how to use a digital input (pushbutton) to control an LED.
<!-- Main Topic Description -->
***Digital inputs*** are signals received by a system that exist in discrete states, typically represented as either HIGH or LOW (1 or 0).
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
- `pinMode(pin, mode)`
    - Configures a pin as either `INPUT` or `OUTPUT`.
- `digitalRead(pin)`
    - Reads the current state of a digital pin (`HIGH` or `LOW`).
- `digitalWrite(pin, value)`
    - Sets a digital pin to `HIGH` (on, 5V) or `LOW` (off, 0V).

---
<!-- Tinkercad Project Simulation -->
# Tinkercad Project: Toggle.ino
<!-- Introduce New Electronic Components (Optional) -->
### Pushbutton Basics
A digital input can only read two states:
- HIGH (on / 1)
- LOW (off / 0)

A `pushbutton` is a momentary switch, meaning it only makes a connection while it is being pressed.
Pushbuttons have four legs, but internally they are connected in pairs. 
- When not pressed, the circuit is open
- When pressed, the circuit is closed and current can flow

A resistor is used with a button to ensure the input pin has a stable reading.
Without a resistor, the input may “float” and behave unpredictably.
- A `pull-down resistor` keeps the input at `LOW` when the button is not pressed.
- When the button is pressed, the pin reads `HIGH`.

A typical value is 10k &Omega; (10,000 ohms).

<!-- Programming Notes (Optional) -->
## Programming Concepts
*Conditional statements* allow a program to make decisions based on input.

- `if` - runs when a condition is true
- `else if` - checks another condition if the first is false
- `else` - runs if none of the above conditions are true

```c
void loop() { 
    int buttonState = digitalRead(buttonPin);

    if (buttonState == HIGH) {
        digitalWrite(ledPin, HIGH); // LED on while pressed 
    } else { 
        digitalWrite(ledPin, LOW); // LED off when released 
    }
}
```
<!-- Open new project in tinkercad -->
### Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on **Create** and select **Circuits**.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Toggle - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* LED (any color)
* 220 &Omega; Resistor
* Pushbutton
* 10k &Omega; Resistor
* Wires (black, red & other colors)

### Build the circuit in the Tinkercad workspace as shown.
<!-- link to circuit image -->
![Arduino LED Circuit](screenshots/ButtonLED_pull_down.png)
<!-- Program & Run -->
## Program & Run
### Write or Edit your Arduino Code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text* (or *Blocks + Text* if needed).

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
<!-- Run simulation in tinkercad -->
### Run the Simulation
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Debug: If the code has errors, make the proper corrections. 
3. Observe the circuit operate and make adjustments to the code to get the desired outcome.
4. Click **Stop Simulation** when finished.
<!-- Make Observations -->
### Make observations on what the circuit is doing.
1. Describe the behavior of the LED while the code is running and the button is pressed a couple of times.

---
<!-- Arduino Circuit Project -->
# Arduino Project: ButtonRGB.ino
<!-- Introduce New Electronic Components (Optional) -->
<!-- ### Using Internal Pull-Up Resistors (Optional)
Arduino pins have built-in pull-up resistors that can be enabled in code:
- `pinMode(buttonPin, INPUT_PULLUP)`
    - This removes the need for an external resistor
    - The pin reads HIGH when the button is not pressed
    - The pin reads LOW when the button is pressed

> Important: This reverses the logic:
> - Pressed = LOW
> - Not pressed = HIGH -->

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
* RGB LED (Determine if Common Cathode or Common Anode)
* 220 &Omega; Resistor x 3
* Pushbutton
* 10k &Omega; Resistor
* Wires (black, red & other colors)

### Build the circuit as shown.
<!-- link to circuit image -->
![Arduino RGB LED Circuit](screenshots/ButtonRGB_pull_down.png)
> Note: The diagram shows common cathode. If the RGB LED is common anode, use a red wire to connect the anode to 5V.

## Program
### Open a new Arduino Sketch in the Arduino IDE.
<!-- Open a new sketch in Arduino IDE -->
1. Open the Arduino IDE on your computer.
2. Click **File &rarr; New Sketch**.

A new blank program will open where you can write your code.
```cpp
#define COMMON_ANODE false // true if Connom Anode

int redPin = 11;
int greenPin = 10;
int bluePin = 9;
int buttonPin = 2;

int buttonState = 0;
int lastButtonState = 0;
int colorIndex = 0;

void setup() {
    pinMode(buttonPin, INPUT);
    pinMode(redPin, OUTPUT);
    pinMode(greenPin, OUTPUT);
    pinMode(bluePin, OUTPUT);
}

void setColor(int r, int g, int b) {
    if (COMMON_ANODE) {
        r = 255 - r;
        g = 255 - g;
        b = 255 - b;
    }
    analogWrite(redPin, r);
    analogWrite(greenPin, g);
    analogWrite(bluePin, b);
}

void loop() {
    buttonState = digitalRead(buttonPin);

    if (buttonState == HIGH && lastButtonState == LOW) {
        colorIndex++;
        delay(50);
    } 
    
    if (colorIndex == 0) {
        setColor(255, 255, 0); // Yellow
    } else if (colorIndex == 1) {
        setColor(0, 255, 255); // Cyan
    } else if (colorIndex == 2) {
        setColor(0, 0, 255); // Blue
    } else {
        colorIndex = 0;
    }

    lastButtonState = buttonState;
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
