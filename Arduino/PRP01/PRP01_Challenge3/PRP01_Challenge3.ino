void setup() {          // the setup function runs once when you press reset or power the board
pinMode(12, OUTPUT);    // initialize digital pin 12 as an output.
pinMode(10, OUTPUT); 
}
void loop() {           // the loop function runs over and over again forever
digitalWrite(12, HIGH); // turn the LED on (HIGH is the voltage level)
digitalWrite(10, HIGH);
delay(1500);            // wait for a second
digitalWrite(12, LOW);  // turn the LED off by making the voltage LOW
digitalWrite(10, LOW); 
delay(1500);            // wait for a second
}

