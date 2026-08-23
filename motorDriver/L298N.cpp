#include "L298N.h"

#include <Arduino.h>
void L298N::init(){
    pinMode(_p1,OUTPUT);
    pinMode(_p2,OUTPUT);
    pinMode(_p3,OUTPUT);
    STOP();
}
void L298N::forward(int speed){
    // move forward with speed
    digitalWrite(_p1,HIGH);
    digitalWrite(_p2,LOW);
    analogWrite(_p3,speed);
    
}
void L298N::backward(int speed){
    // back
    digitalWrite(_p1,LOW);
    digitalWrite(_p2,HIGH);
    analogWrite(_p3,speed);
    
}
void L298N::STOP(){
    // both pins low speed  = 0 ;
    digitalWrite(_p1,LOW);
    digitalWrite(_p2,LOW);
    analogWrite(_p3,0);
    
}
