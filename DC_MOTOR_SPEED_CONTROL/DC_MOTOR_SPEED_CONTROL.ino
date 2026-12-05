int in4=4, in3=3, potin=A0, en34=5,in12=12,in13=13, en12=6;
int inputValue=0,speedValue=0;
void setup()
{
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(en34, OUTPUT);
  pinMode(en12, OUTPUT);
  Serial.begin(9600);
}
 
void loop()
{
  inputValue=analogRead(potin);
  speedValue=map(inputValue,0,1023,0,253);
  Serial.print("Input Value = ");
  Serial.print(inputValue);
  Serial.print("   speed Value = ");
  Serial.println(speedValue);
  analogWrite(en12,speedValue);
  digitalWrite(in4,LOW);
  digitalWrite(in3,HIGH);
  delay(100); 
}
