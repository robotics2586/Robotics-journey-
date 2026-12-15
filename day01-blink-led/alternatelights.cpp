void setup()
{
pinMode(8 , OUTPUT);
 pinMode(9 , OUTPUT);
}
void loop()
{
digitalWrite(8, HIGH);
  digitalWrite(9, LOW);
  delay(200);
  digitalWrite(9, HIGH);
  digitalWrite(8, LOW);
  delay(200);
  
  
}
