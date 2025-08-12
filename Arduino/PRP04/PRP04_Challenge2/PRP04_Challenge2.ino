int buttonPin = 7;          // the number of the pushbutton pin
int buzzerPin = 3;
int buttonState = 0;        // variable for reading the pushbutton status

void setup() {  
  pinMode(buzzerPin, OUTPUT);    // initialise the ledPin as an output:
 pinMode(buttonPin, INPUT);  // initialise the buttonPin as an input:
  //pinMode(buttonPin, INPUT_PULLUP);  // initialise the buttonPin as an input:

  Serial.begin(9600);
}
void loop() {
  buttonState = digitalRead(buttonPin);   // read the state of the pushbutton value:
 // if (buttonState == LOW) {        // check if the pushbutton is pressed.
  if (buttonState == HIGH) {        // check if the pushbutton is pressed.
    tone (buzzerPin, 700);       // turn LED on if the buttonState is HIGH:
  } 
  else {
    noTone(buzzerPin);        // turn LED off if the buttonState is LOW:
  }

Serial.print("the button is pressed -  ");
Serial.println(buttonState);
    delay(500);            // wait for a second


}
