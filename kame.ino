// CÓDIGO PARA TOCAR MÚSICA DO DRAGON BALL GT
//Usando um BUZZER e Arduino(Qualquer modelo)
//BZ é a porta onde o Buzzer está conectado
//BT é a porta onde o botão está conectado

int bz = 7;

int bt = 2;

void setup(){
  pinMode(bz, OUTPUT);
  pinMode(bt, INPUT_PULLUP);
}

void loop(){
  
  
  if(digitalRead(bt) == 0){
    
    
   tocar(); 
  }

  
  
}

void tocar(){
  
  tone(bz, 1432);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1275);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1275);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1275);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1519);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1275);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1275);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 892);
  delay(500);
  noTone(bz);
  delay(500);
  tone(bz, 836);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 836);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1519);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1432);
  delay(1000);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1275);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1136);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(250);
  noTone(bz);
  delay(5);
  tone(bz, 1014);
  delay(1000);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 892);
  delay(500);
  noTone(bz);
  delay(5);
  tone(bz, 956);
  delay(4000);
  noTone(bz);
  delay(1000);
  
  
}
