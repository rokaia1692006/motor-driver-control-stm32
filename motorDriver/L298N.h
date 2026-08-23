#ifndef L298N
#define L298N
#include "parentClass.h"
class L298N : public parentClass{
    public:
    L298N(int IN1,int IN2,int ENA):parentClass(IN1,IN2,ENA){}
    
    void forward(int speed) override;
    void backward(int speed) override;
    void Stop() override;
}
#endif