#include "cytron.h"

#include <Arduino.h>
void Cytron::init(){
    pinMode(_p1,OUTPUT);
    pinMode(_p2,OUTPUT);
    
    STOP();
}
void Cytron::forward(int speed){
    // move forward with speed
    digitalWrite(_p1,HIGH);
    analogWrite(_p2,speed);
    
    
}
void Cytron::backward(int speed){
    // back
    digitalWrite(_p1,LOW);
    analogWrite(_p2,speed);
    
}
void Cytron::STOP(){
    // both pins low speed  = 0 ;
    digitalWrite(_p1,HIGH);
    analogWrite(_p2,0);
}
