int sensorPin = A5;        // select the input pin for the potentiometer on the ThinkerShield
//int ledPin = 12;           // select the pin for the LED – 12 on the ThinkerShield
int sensorValue = 0;       // variable to store the value coming from the sensor
void setup() {
pinMode(8, OUTPUT);    // declare the ledPin as an OUTPUT
pinMode(9, OUTPUT);    // declare the ledPin as an OUTPUT
pinMode(10, OUTPUT);    // declare the ledPin as an OUTPUT
pinMode(11, OUTPUT);    // declare the ledPin as an OUTPUT
pinMode(12, OUTPUT);    // declare the ledPin as an OUTPUT
pinMode(sensorPin, INPUT);  // declare the sensorPin as an INPUT
Serial.begin(9600);         //tell the software to begin transmitting the value given below
}
void loop() {
sensorValue = analogRead(sensorPin);  // read the value from the sensor
Serial.print("The sensor value is: ");  // in serial monitor write “The sensor value is: ”
Serial.println(sensorValue);            // put the sensor value in serial monitor after the wording given in the line above this.

  if (sensorValue < 200) {
      digitalWrite(8, HIGH);            // turn the ledPin off 
      digitalWrite(9, LOW);            // turn the ledPin off 
      digitalWrite(10, LOW);            // turn the ledPin off 
      digitalWrite(11, LOW);            // turn the ledPin off 
      digitalWrite(12, LOW);            // turn the ledPin off 
  }

if ( sensorValue > 200 & sensorValue < 400) {
      digitalWrite(9, HIGH);            // turn the ledPin off 
      digitalWrite(8, LOW);            // turn the ledPin off 
      digitalWrite(10, LOW);            // turn the ledPin off 
      digitalWrite(11, LOW);            // turn the ledPin off 
      digitalWrite(12, LOW);            // turn the ledPin off 
  } 

if ( sensorValue > 400 & sensorValue < 600) {
      digitalWrite(10, HIGH);            // turn the ledPin off 
      digitalWrite(8, LOW);            // turn the ledPin off 
      digitalWrite(9, LOW);            // turn the ledPin off 
      digitalWrite(11, LOW);            // turn the ledPin off 
      digitalWrite(12, LOW);            // turn the ledPin off 
  } 

if ( sensorValue > 600 & sensorValue < 800) {
      digitalWrite(11, HIGH);            // turn the ledPin off 
      digitalWrite(8, LOW);            // turn the ledPin off 
      digitalWrite(9, LOW);            // turn the ledPin off 
      digitalWrite(10, LOW);            // turn the ledPin off 
      digitalWrite(12, LOW);            // turn the ledPin off 
}
  
  if ( sensorValue > 800 & sensorValue <= 1023) {
      digitalWrite(12, HIGH);            // turn the ledPin off 
      digitalWrite(8, LOW);            // turn the ledPin off 
      digitalWrite(9, LOW);            // turn the ledPin off 
      digitalWrite(10, LOW);            // turn the ledPin off 
      digitalWrite(11, LOW);            // turn the ledPin off 
  
  } 

  
  
  } 


