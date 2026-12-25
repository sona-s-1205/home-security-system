#include<SoftwareSerial.h>

SoftwareSerial BT(12,13);

#define VIBR 5
#define PIR 4
#define IR 14

void setup(){
  Serial.begin(9600);
  BT.begin(9600);

  pinMode(VIBR,INPUT);
  pinMode(PIR,INPUT);
  pinMode(IR,INPUT);

  Serial.println("SYSTEM STARTED");
  BT.println("SYSTEM ON");
}

void loop(){
  int vibrate= digitalRead(VIBR);
  int motion= digitalRead(PIR);
  int object= digitalRead(IR);

  if(vibrate==HIGH && motion==HIGH && object==LOW){
    Serial.println("SYSTEM IN DANGER");
    BT.println("DANGER");
  }
  else if(vibrate==HIGH && motion==HIGH && object==HIGH){
    Serial.println("VIBRATION,MOTION DETECTED");
    BT.println("VIBRATION,MOTION DETECTED");
  }
  else if(vibrate==HIGH && motion==LOW && object==LOW){
    Serial.println("VIBRATION,OBJECT DETECTED");
    BT.println("VIBRATION,OBJECT DETECTED");
  }
  else if(vibrate==LOW && motion==HIGH && object==LOW){
    Serial.println("MOTION,OBJECT DETECTED");
    BT.println("MOTION,OBJECT DETECTED");
  }
  else if(vibrate==LOW && motion==HIGH && object==HIGH){
    Serial.println("MOTION DETECTED");
    BT.println("MOTION DETECTED");
  }
  else if(vibrate==LOW && motion==LOW && object==LOW){
    Serial.println("OBJECT DETECTED");
    BT.println("OBJECT DETECTED");
  }
  else if(vibrate==HIGH && motion== LOW && object==HIGH){
    Serial.println("VIBRATION DETECTED");
    BT.println("VIBRATION DETECTED");
  }
  else{
    Serial.println("SAFE");
    BT.println("SAFE");
  }
  delay(2000);
}
