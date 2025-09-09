#include<Servo.h>

const int trigPin1 = 11;
const int echoPin1 = 12;
const int trigPin2 = 53;
const int echoPin2 = 51;
Servo sens;
Servo seed;

// defines variables
int dist1;
int dist2;
int ena=6;
int enb=8;
int drll1=23;
int drll2=25;
int Lfrwrd=5;
int Rfrwrd=2;
int Lbck=4;
int Rbck=3;
int steppurp=10;
int stepwhite=9;
int turn=0;

void setup() {
  digitalWrite(ena,OUTPUT);
  digitalWrite(enb,OUTPUT);
  digitalWrite(9,LOW);
  digitalWrite(10,LOW);
  digitalWrite(drll1,LOW);
  digitalWrite(drll2,LOW);
  //digitalWrite(8,HIGH);
  pinMode(stepwhite,OUTPUT);
  pinMode(steppurp,OUTPUT);
  pinMode(Rfrwrd,OUTPUT);
  pinMode(Rbck,OUTPUT);
  pinMode(Lbck,OUTPUT);
  pinMode(Lfrwrd,OUTPUT);
  sens.attach(7);
  seed.attach(22);
  pinMode(trigPin1, OUTPUT); 
  pinMode(echoPin1, INPUT); 
  pinMode(trigPin2, OUTPUT); 
  pinMode(echoPin2, INPUT); 
  seed.write(0);
  Serial.begin(9600); 
}
void loop() {
  int dist1=0;
  int dist2=0;
  delay(1000);
  dist1=dist(trigPin1,echoPin1);
  dist2=dist(trigPin2,echoPin2);
  delay(1000);
  Serial.println(dist1);
  Serial.println(dist2);
  ifmv(dist1,dist2);
}

void drop(){
  if(turn==0){
  seed.write(30);
  delay(1000);
  }
  else if(turn==1){
  seed.write(60);
  delay(1000);
  }
  else if(turn==2){
  seed.write(90);
  delay(1000);
  }
  else if(turn==3){
  seed.write(120);
  delay(1000);
  }
  else if(turn==4){
  seed.write(150);
  delay(1000);
  }
  else if(turn==5){
  seed.write(180);
  delay(1000);
  }
  else{
    seed.write(0);
    delay(1000);
  }
  turn+=1;
}

void drill(){
  digitalWrite(ena,HIGH);
  digitalWrite(enb,HIGH);
  analogWrite(enb,255);
  analogWrite(ena,255);
  digitalWrite(stepwhite,LOW);
  digitalWrite(drll1,HIGH);
  delay(100);
  
  digitalWrite(steppurp,HIGH);
  delay(2000);
  digitalWrite(steppurp,LOW);
  digitalWrite(drll1,LOW);
  delay(2000);
  
  digitalWrite(stepwhite,HIGH);
  delay(2000);
  
}

 
int dist(int trig,int echo){
  int distance;
  long duration;
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
 
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  
  duration = pulseIn(echo, HIGH);
  
  distance = duration * 0.034 / 2;
  
  return distance;
}

void ifmv(int dst,int dst2){
  if(dst<21){
    halt();
    avoid();
  }
  else if(dst2<21){
    halt();
    avoid();
  }
  else{
    mvfrwrd();
    mv();
  }
}

void avoid(){
  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,HIGH);
  delay(300);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);
  //
  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(450);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);

  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,HIGH);
  digitalWrite(Lbck,LOW);
  delay(300);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);
  
  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(800);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);

  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,HIGH);
  digitalWrite(Lbck,LOW);
  delay(300);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);
  //
  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(450);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);

  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,HIGH);
  delay(300);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);


}

void mvfrwrd(){
  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1300);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);
  drill();
  delay(1000);
}

void mv(){
  digitalWrite(Rfrwrd,HIGH);
  digitalWrite(Lfrwrd,HIGH);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(500);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(1000);
  drop();
  delay(1000);
}


void halt(){
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,HIGH);
  digitalWrite(Lbck,HIGH);
  delay(300);
  digitalWrite(Rfrwrd,LOW);
  digitalWrite(Lfrwrd,LOW);
  digitalWrite(Rbck,LOW);
  digitalWrite(Lbck,LOW);
  delay(2000);


}