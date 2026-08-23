#ifndef Cytron
#define Cytron
#include "parentClass.h"
class Cytron : public parentClass{
    public:
    Cytron(int DIR,int PWM):parentClass(DIR,PWM){}
    
    void forward(int speed) override;
    void backward(int speed) override;
    void Stop() override;
}
#endif