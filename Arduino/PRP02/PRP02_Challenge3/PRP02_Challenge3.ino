int buttonPin = 7;          // the number of the pushbutton pin
int ledPin =  12;           // the number of the LED pin
int buttonState = 0;        // variable for reading the pushbutton status
int pinState = 0;        // variable for reading the pushbutton status


void setup() {  
  pinMode(ledPin, OUTPUT);    // initialise the ledPin as an output:
  pinMode(buttonPin, INPUT);  // initialise the buttonPin as an input:
  Serial.begin(9600);
}
void loop() {
  buttonState = digitalRead(buttonPin);// read the state of the pushbutton value:
  pinState = digitalRead(ledPin); // read the state of the LED value:

if (buttonState == HIGH){
  Serial.println("button is pressed"); 
  if (pinState == HIGH)
       digitalWrite(ledPin, LOW);

  if (pinState == LOW)
      digitalWrite (ledPin, HIGH);

    delay(500);
}
else
  Serial.println("button not is pressed"); 


 }

