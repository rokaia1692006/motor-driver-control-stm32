#ifndef L298N_H
#define L298N_H
#include "parentClass.h"
class L298N : public parentClass{
    public:
    L298N(int IN1,int IN2,int ENA):parentClass(IN1,IN2,ENA){}
    void init() override ;
    void forward(int speed) override;
    void backward(int speed) override;
    void STOP() override;
};
#endif
