int num;

void setup() {
  Serial.begin(9600);
  for(int q=10;q>=2;q-=2){
    pinMode(q,OUTPUT);
  }
  for(int q=10;q>=2;q-=2){
    digitalWrite(q,LOW);
  }
}


void loop() {
 if(Serial.available()>0){
  num=Serial.read();
  if(num=='1'){
    int times=8;
  while(times--){
    for(int q=10;q>=2;q-=2){
    digitalWrite(q, HIGH);
    delay(100);
    digitalWrite(q,LOW);
    delay(100);
  }
  for(int q=2;q<=10;q+=2){
    if(q==2 || q==10){
      continue;
    }
    digitalWrite(q, HIGH);
    delay(100);
    digitalWrite(q,LOW);
    delay(100);
  }
  //times=10;
  }
  }else if(num=='2'){
    int tim=5;
  while(tim--){
      for(int q=2;q<=6;q+=2){
    digitalWrite(q, HIGH);
    digitalWrite(12-q, HIGH);
    delay(100);
    digitalWrite(q, LOW);
    digitalWrite(12-q, LOW);
    delay(100);
  }
  for(int q=6;q>=2;q-=2){
    if(q==10 || q==2 || q==6) continue;
    digitalWrite(q, HIGH);
    digitalWrite(12-q, HIGH);
    delay(100);
    digitalWrite(q, LOW);
    digitalWrite(12-q, LOW);
    delay(100);
  }
  //times=10;
  }
  }else if(num=='3'){
    int ti=5;
    while(ti--){
      for(int q=2;q<=10;q+=2){
  digitalWrite(q,HIGH);
  delay(100);
  
}
for(int q=2;q<=10;q+=2){
  digitalWrite(q,LOW);
  delay(100);
  
}
    }
  }
}
}
