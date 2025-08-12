 int lowTone = 300;
 int mediumTone = 500;
int highTone = 700;
const int ALARMSOUNDER = 3;
void setup() { 
pinMode(ALARMSOUNDER, OUTPUT); }
void loop(){
tone(ALARMSOUNDER, lowTone,500); 	//Play lowTone frequency for half a second
delay(1000); 
tone(ALARMSOUNDER, mediumTone,500); 
delay(1000);
tone(ALARMSOUNDER, highTone,500); //Play highTone frequency for half a second
delay(1000);  
}   				// end loop()

