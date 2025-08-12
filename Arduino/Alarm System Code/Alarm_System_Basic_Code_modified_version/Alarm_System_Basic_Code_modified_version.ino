
const int ledPin1 = 13;
const int ledPin2 = 12;
const int buzzerPin = 8;
const int ldrPin = A0;
void setup () {
Serial.begin(9600);
pinMode(ledPin1, OUTPUT);
pinMode(ledPin2, OUTPUT);
pinMode(buzzerPin, OUTPUT);
pinMode(ldrPin, INPUT);
}

void loop() {
int ldrStatus = analogRead(ldrPin);
if (ldrStatus >= 400) {
  Serial.println("----------- Activating Alarm -----------");
  tone(buzzerPin,700);
  digitalWrite(ledPin2, HIGH);
  digitalWrite(ledPin1, LOW);
  delay(300);
  tone(buzzerPin, 500);
  digitalWrite(ledPin1, HIGH);
  digitalWrite(ledPin2, LOW);
  delay(400);
  Serial.println("----------- ALARM ACTIVATED -----------");
}
else {
  noTone(buzzerPin);
  
  digitalWrite(ledPin1, LOW);
  digitalWrite(ledPin2, LOW);
  Serial.println("ALARM DEACTIVATED");
}
}