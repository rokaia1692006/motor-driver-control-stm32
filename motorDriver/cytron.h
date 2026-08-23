#ifndef CYTRON_H
#define CYTRON_H
#include "parentClass.h"
class Cytron : public parentClass{
    public:
    Cytron(int DIR,int PWM):parentClass(DIR,PWM){}
    void init() override ;
    void forward(int speed) override;
    void backward(int speed) override;
    void STOP() override;
};
#endif
