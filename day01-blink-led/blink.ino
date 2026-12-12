/*day 1 blinking led project using 1 led, 1 resistor 250k ohm , 1 arduino uno, and 1 breadboard*/


// C++ code
//
void setup()
{

  
  pinMode(12 ,OUTPUT);
}
void loop()
{
  digitalWrite(12,HIGH);
  delay(1000);
  digitalWrite(12,LOW);
  delay(1000);
  
}
