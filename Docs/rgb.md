# Multiple PWM Outputs: rgb.ino
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Control an RGB LED to display different colors.
<!-- Objective Description -->
This lesson will also demonstrate how to use Pulse Width Modulation (PWM) to control the color of an RGB LED.
In simulation, the LED will cycle through different colors automatically.
In the physical build, a button will be used to change colors.
<!-- Programming Notes -->
### Programming Concepts
`#define` creates a named constant that is replaced with its value before the program is compiled. It is commonly used to define settings or configurations that do not change while the program runs.

Programs can be organized using ***functions***, which are reusable blocks of code.
Functions help simplify complex programs.
They allow you to reuse code instead of repeating it.

Example:
```cpp
void setColor(int r, int g, int b) {
  analogWrite(redPin, r);
  analogWrite(greenPin, g);
  analogWrite(bluePin, b);
}
```
The `setColor(r, g, b)` function allows you to easily set colors using RGB values.
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
- `analogWrite(pin, value)`
    - Sends a PWM signal to simulate an analog output (0–255).
- `digitalRead(pin)`
    - Reads the state of a digital input (HIGH or LOW).
- `digitalWrite(pin, value)`
    - Sets a digital pin to HIGH or LOW.

<!-- ### Using Internal Pull-Up Resistors (Optional)
Arduino pins have built-in pull-up resistors that can be enabled in code:
- `pinMode(buttonPin, INPUT_PULLUP)`
    - This removes the need for an external resistor
    - The pin reads HIGH when the button is not pressed
    - The pin reads LOW when the button is pressed

> Important: This reverses the logic:
> - Pressed = LOW
> - Not pressed = HIGH -->

<!-- Introduce New Electronic Components -->
### RGB LED Basics
An RGB LED contains three LEDs in one package:
* Red
* Green
* Blue

By adjusting the brightness of each color using PWM, different colors can be created.
- Red &rarr; (255, 0, 0)
- Green &rarr; (0, 255, 0)
- Blue &rarr; (0, 0, 255)
- Purple &rarr; (255, 0, 255)

Each color channel requires its own ***resistor*** to limit current.
Use a resistor 220 &Omega; resistor for each color (red, green & blue).
This prevents damage to both the LED and Arduino.

### Common Anode vs Common Cathode

RGB LEDs come in two types:
* Common Cathode → shared ground
* Common Anode → shared power (5V)

We can define the type using:
```c
#define COMMON_ANODE false
```
If using a common anode LED, PWM values must be inverted:
- 0 becomes fully ON
- 255 becomes OFF

---
<!-- Tinkercad Simulation -->
# Tinkercad Simulation
<!-- Open new project in tinkercad -->
Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on *Create* and select *Circuits*.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **RGB LED - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* RGB LED (Tinkercad RGB LEDs are Common Cathode by default)
* 220 &Omega; Resistor
* Pushbutton
* 10k &Omega; Resistor
* Wires (black, red & other colors)

Build the circuit in the Tinkercad workspace as shown.
<!-- link to RGB LED circuit image -->
![Arduino LED Circuit](screenshots/RGB_LED.png)

## Program & Run
Write or edit your Arduino code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text* (or *Blocks + Text* if needed).

```cpp
int redPin = 11;
int greenPin = 10;
int bluePin = 9;

void setup() {
    pinMode(redPin, OUTPUT);
    pinMode(greenPin, OUTPUT);
    pinMode(bluePin, OUTPUT);
}

void setColor(int r, int g, int b) {
    analogWrite(redPin, r);
    analogWrite(greenPin, g);
    analogWrite(bluePin, b);
}

void loop() {
    setColor(255, 0, 0); // Red
    delay(1000);

    setColor(0, 255, 0); // Green
    delay(1000);

    setColor(0, 0, 255); // Blue
    delay(1000);

    setColor(255, 0, 255); // Magenta
    delay(1000);
}
```
<!-- Run simulation in tinkercad -->
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Debug: If the code has errors, make the proper corrections. 
3. Observe the circuit operate and make adjustments to the code to get the desired outcome.
4. Click **Stop Simulation** when finished.

Make observations on what the circuit is doing.
1. Describe the behavior of the RGB LED while the code is running.
2. What is your favorite color? What are the RGB values for your favorite color?
3. How can you determine if an RGB LED is common cathode or common anode?

---
<!-- Arduino Build Challenge -->
# Challenge: Button Controlled RGB LED
<!-- Build -->
## Arduino Circuit Build
Choose three colors to display and find their RGB values.
Build the circuit as shown in the diagram.

### Safety & Best Practices
* Use **black** wires for Ground (GND)
* Use **red** wires for 5V (Vcc)

### Materials
* Arduino UNO R3 Board
* Breadboard
* RGB LED (Determine if Common Cathode or Common Anode)
* 220 &Omega; Resistor x 3
* Pushbutton
* 10k &Omega; Resistor
* Wires (black, red & other colors)

<!-- link to RGB Button circuit image -->
![Arduino LED Circuit](screenshots/ButtonRGB.png)

## Program
Open a new Arduino Sketch in the Arduino IDE.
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
Upload the program to the Arduino board.
1. Connect your Arduino board to your computer using a USB cable.
2. Select the correct board under **Tools &rarr; Board**.
3. Select the correct port under **Tools &rarr; Port**.
4. Click the Verify button (&#x2713;) to compile your code.
5. Click the Upload button (&rarr;) to send the code to the Arduino.

Observe the LEDs on your physical circuit.
