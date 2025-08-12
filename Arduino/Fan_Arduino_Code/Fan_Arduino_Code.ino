// Define pin connections
const int potPin = A0; // Potentiometer connected to analog pin A0
const int motorPin = 9; // Motor connected to PWM pin 9

void setup() {
  // Initialize motor pin as output
  pinMode(motorPin, OUTPUT);

    // Start Serial communication for debugging
  Serial.begin(9600);
}

void loop() {
  // Read the potentiometer value (0-1023)
  int potValue = analogRead(potPin);

  // Map the potentiometer value to a PWM range (0-255)
  int motorSpeed = map(potValue, 0, 1023, 0, 255);

  // Set motor speed
  analogWrite(motorPin, motorSpeed);


  // Debugging: Print values to Serial Monitor
  Serial.print("Potentiometer Value: ");
  Serial.print(potValue);
  Serial.print(" | Motor Speed (PWM): ");
  Serial.println(motorSpeed);


  // Small delay for stability
  delay(10);
}
