int tiempo=1000;
void setup() {
 //Arriba 
 pinMode(6,OUTPUT); 
 pinMode(7,OUTPUT); 
 pinMode(8,OUTPUT); 
 pinMode(9,OUTPUT); 
 //Abajo 
 pinMode(2,OUTPUT); 
 pinMode(3,OUTPUT); 
 pinMode(4,OUTPUT); 
 pinMode(11,OUTPUT);
}

void loop() {
  //0
  digitalWrite(6,HIGH);
  digitalWrite(7,LOW);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,HIGH); 

  digitalWrite(2,HIGH); 
  digitalWrite(3,HIGH); 
  digitalWrite(4,HIGH); 
  digitalWrite(11,HIGH); //Si se desea apagar el punto solo basta con intercambiar el HIGH por el LOW en esta linea 
  delay(tiempo);
  //1 
  digitalWrite(6,LOW);
  digitalWrite(7,LOW);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,LOW); 

  digitalWrite(2,LOW); 
  digitalWrite(3,LOW); 
  digitalWrite(4,HIGH); 
  delay(tiempo);
  //2
  digitalWrite(6,LOW);
  digitalWrite(7,HIGH);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,HIGH); 
  
  digitalWrite(2,HIGH); 
  digitalWrite(3,HIGH); 
  digitalWrite(4,LOW); 
  delay(tiempo); 
  //3
  digitalWrite(6,LOW);
  digitalWrite(7,HIGH);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,HIGH); 

  digitalWrite(2,HIGH); 
  digitalWrite(3,LOW); 
  digitalWrite(4,HIGH); 
  delay(tiempo);
//4
  digitalWrite(6,HIGH);
  digitalWrite(7,HIGH);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,LOW); 

  digitalWrite(2,LOW); 
  digitalWrite(3,LOW); 
  digitalWrite(4,HIGH); 
  delay(tiempo);
//5
  digitalWrite(6,HIGH);
  digitalWrite(7,HIGH);  
  digitalWrite(8,LOW); 
  digitalWrite(9,HIGH); 
  
  digitalWrite(2,HIGH); 
  digitalWrite(3,LOW); 
  digitalWrite(4,HIGH); 
  delay(tiempo); 
//6
  digitalWrite(6,HIGH);
  digitalWrite(7,HIGH);  
  digitalWrite(8,LOW); 
  digitalWrite(9,HIGH); 
  
  digitalWrite(2,HIGH); 
  digitalWrite(3,HIGH); 
  digitalWrite(4,HIGH); 
  delay(tiempo); 

//7
  digitalWrite(6,LOW);
  digitalWrite(7,LOW);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,HIGH); 

  digitalWrite(2,LOW); 
  digitalWrite(3,LOW); 
  digitalWrite(4,HIGH); 
 
  
//8
  digitalWrite(6,HIGH);
  digitalWrite(7,HIGH);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,HIGH); 
  
  digitalWrite(2,HIGH); 
  digitalWrite(3,HIGH); 
  digitalWrite(4,HIGH); 
  delay(tiempo); 
  //9
  digitalWrite(6,HIGH);
  digitalWrite(7,HIGH);  
  digitalWrite(8,HIGH); 
  digitalWrite(9,HIGH); 
  
  digitalWrite(2,HIGH); 
  digitalWrite(3,LOW); 
  digitalWrite(4,HIGH); 
  delay(tiempo); 
}
