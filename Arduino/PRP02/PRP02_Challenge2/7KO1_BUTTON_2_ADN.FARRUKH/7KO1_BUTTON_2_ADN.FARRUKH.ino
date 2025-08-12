int buttonPin = 7;          // the number of the pushbutton pin
int ledPin =  12;           // the number of the LED pin
int buttonState = 0;        // variable for reading the pushbutton status
int lastState =0;
void setup() {  
  pinMode(ledPin, OUTPUT);    // initialise the ledPin as an output:
  pinMode(buttonPin, INPUT_PULLUP);  // initialise the buttonPin as an input:
  Serial.begin(9600);
}
void loop() {
  buttonState = digitalRead(buttonPin);   // read the state of the pushbutton 
  value:
  Serial.print(" The Button State = ");
  Serial.println(buttonState);
  


  if (buttonState == HIGH) {        // check if the pushbutton is pressed.
    Serial.println("Turing on light");
    digitalWrite(ledPin, HIGH);       // turn LED on if the buttonState is HIGH:
  } 
  else {
    Serial.println("Turing off light");
    digitalWrite(ledPin, LOW);        // turn LED off if the buttonState is LOW:
  }
   
  if ( (lastState == LOW) &&  (buttonState==HIGH))
      delay(3000);

  lastState =buttonState;
}



