#include "BTS79.h"

#include <Arduino.h>
void BTS79::init(){
    pinMode(_p1,OUTPUT);
    pinMode(_p2,OUTPUT);
    
    STOP();
}
void BTS79::forward(int speed){
    // move forward with speed
    analogWrite(_p1,speed);
    analogWrite(_p2,0);
    
    
}
void BTS79::backward(int speed){
    // back
    analogWrite(_p1,0);
    analogWrite(_p2,speed);
    
}
void BTS79::STOP(){
    // both pins low speed  = 0 ;
    analogWrite(_p1,0);
    analogWrite(_p2,0);
}
