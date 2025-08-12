int buzzerPin = 3;
int buttonPin = 7;
int buttonState = 0;
int lastButtonState = 0;
bool buzzerPlaying = false;
void setup() {
pinMode(buzzerPin, OUTPUT);
pinMode(buttonPin, INPUT);
}
void loop() {
buttonState = digitalRead(buttonPin);
if (buttonState != lastButtonState && buttonState == HIGH) {
buzzerPlaying = !buzzerPlaying;
if (buzzerPlaying) {
tone(buzzerPin, 659);
} else {
noTone(buzzerPin);
}
}

lastButtonState = buttonState;
}
