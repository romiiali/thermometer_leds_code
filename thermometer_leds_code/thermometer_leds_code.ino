int pot=A0;
int red=3;
int green=6;
int yellow=5;
int threshold=0;
int sensorValue=0;


void setup() {
  pinMode(pot,INPUT);

  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(yellow,OUTPUT);


}

void loop() {
  sensorValue= analogRead(pot);
  threshold=map(sensorValue,0,1023,0,255);
  
  if(threshold>=5){
  digitalWrite(red,HIGH);
  analogWrite(red, threshold);}else{
  digitalWrite(red,LOW);
}
  if(threshold>=50){
      digitalWrite(yellow,HIGH);
      analogWrite(yellow, threshold);}else{
        digitalWrite(yellow,LOW);
      }
  if(threshold>=100){
    digitalWrite(green,HIGH);
    analogWrite(green, threshold);}else{
      digitalWrite(green,LOW);
    }
  
 
}
