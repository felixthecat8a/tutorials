int redPin = 9;
int greenPin = 10;
int bluePin = 11;
int buttonPin = 2;

int buttonState = 0;
int lastButtonState = 0;
int colorIndex = 0;

#define COMMON_ANODE false 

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
        setColor(255, 0, 0);
    } else if (colorIndex == 1) {
        setColor(0, 255, 0);
    } else if (colorIndex == 2) {
        setColor(0, 0, 255);
    } else if (colorIndex == 3) {
        setColor(255, 255, 0);
    } else {
        colorIndex = 0;
    }

    lastButtonState = buttonState;
}