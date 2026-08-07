# PWM Outputs
<!-- Objective -->
## Objective
<!-- Objective Goal -->
Fade an LED by controlling its brightness using a PWM-enabled digital pin.
<!-- Objective Description -->
This lesson will demonstrate how to control the brightness of an LED using Pulse Width Modulation (PWM) with an Arduino.
This lesson will also demonstrate how to use Pulse Width Modulation to control the color of an RGB LED.
<!-- Main Topic Description -->
***PWM*** (***Pulse Width Modulation***) is a technique used to simulate different voltage levels by rapidly turning a digital signal on and off.
PWM values range from 0 to 255 because they are stored in an 8-bit number.
Values in between control how long the signal stays on during each cycle.
This means there are 256 possible brightness levels (including 0).

- A low value (e.g., 50) produces a dim light
- A high value (e.g., 200) produces a brighter light

On most Arduino boards, PWM is available on pins marked with a ~ symbol (such as 3, 5, 6, 9, 10, 11).
<!-- Arduino Programming Terms -->
### Arduino Programming Terms
`pinMode(pin, mode)`
- Configures a pin to behave as either an input or output.

`analogWrite(pin, value)`
- Sends a PWM signal to a pin to simulate an analog output.
- The value ranges from 0 (always off) to 255 (always on).

`delay(ms)`
- Pauses the program for the amount of time (in milliseconds) specified as parameter.

---
<!-- Tinkercad Project Simulation -->
# Tinkercad Project: Fade.ino
<!-- Programming Notes -->
## Programming Concepts
Programs can make decisions using conditional statements.
`if` statements allow code to run only when a condition is true
<!-- Open new project in tinkercad -->
### Create a new Tinkercad Circuits workspace.
1. Go to the Tinkercad Dashboard, click on **Create** and select **Circuits**.
2. Click on the randomly generated name on the top-right side of the workspace and change the name to **Fade - [Your Name]**.

Drag and drop the following components from the menu into the workspace:
* Arduino UNO R3 Board
* Breadboard (any size)
* LED (any color)
* 220 &Omega; Resistor
* Wires (black, red & other colors)

Build the circuit in the Tinkercad workspace as shown.
<!-- link to circuit image -->
![Arduino LED Circuit](screenshots/OneLED.png)
<!-- Program & Run -->
## Program & Run
### Write or Edit your Arduino Code.
<!-- How to open code window in tinkercad -->
1. Click the Code button in the top-right corner.
2. Change the mode from *Blocks* to *Text*.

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
<!-- Run simulation in tinkercad -->
### Run the Simulation
1. Click **Start Simulation** at the top of the workspace to run the code.
2. Debug: If the code has errors, make the proper corrections. 
3. Observe the circuit operate and make adjustments to the code to get the desired outcome.
4. Click **Stop Simulation** when finished.
<!-- Make Observations -->
### Make observations on what the circuit is doing.
1. Describe the behavior of the LED while the code is running.
2. How can you change the rate to which the LED is fading in and out?

---
<!-- Arduino Circuit Project -->
# Arduino Project: RGB.ino
<!-- Introduce New Electronic Components (Optional) -->
## RGB LED Basics
An ***RGB LED*** contains three LEDs in one package (red, green & blue).
By adjusting the brightness of each color using PWM, different colors can be created.
- Red &rarr; (255, 0, 0)
- Green &rarr; (0, 255, 0)
- Blue &rarr; (0, 0, 255)
- Magenta &rarr; (255, 0, 255)

Each color channel requires its own ***resistor*** to limit current.
Use a resistor 220 &Omega; resistor for each color (red, green & blue).
This prevents damage to both the LED and Arduino.

RGB LEDs come in two types:
* Common Cathode → shared ground
* Common Anode → shared power (5V)

> Note: If using a common anode LED, PWM values must be inverted:
> - 0 becomes fully ON
> - 255 becomes OFF
<!-- Programming Notes (Optional) -->
## Programming Concepts
`#define` creates a named constant that is replaced with its value before the program is compiled. It is commonly used to define settings or configurations that do not change while the program runs.
```c
#define COMMON_ANODE false
```
Programs can be organized using ***functions***, which are reusable blocks of code.
Functions help simplify complex programs.
They allow you to reuse code instead of repeating it.
```cpp
void setColor(int r, int g, int b) {
  analogWrite(redPin, r);
  analogWrite(greenPin, g);
  analogWrite(bluePin, b);
}
```
The `setColor(r, g, b)` function allows you to easily set colors using RGB values.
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
* Wires (black, red & other colors)

### Build the circuit as shown.
<!-- link to circuit image -->
![Arduino Circuit](screenshots/RGB_LED_common_cathode.png)
> Note: The diagram shows common cathode. If the RGB LED is common anode, use a red wire to connect the cathode to 5V.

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

void setup() {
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
<!-- Verify and Upload Arduino Code to Board -->
### Upload the program to the Arduino board.
1. Connect your Arduino board to your computer using a USB cable.
2. Select the correct board under **Tools &rarr; Board**.
3. Select the correct port under **Tools &rarr; Port**.
4. Click the Verify button (&#x2713;) to compile your code.
5. Click the Upload button (&rarr;) to send the code to the Arduino.

### Observe the LEDs on your physical circuit.
