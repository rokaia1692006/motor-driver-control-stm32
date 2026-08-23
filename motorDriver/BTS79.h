#ifndef BTS79_H
#define BTS79_H
#include "parentClass.h"
class BTS79 : public parentClass{
    public:
    BTS79(int RPWM,int LPWM):parentClass(RPWM,LPWM){}
    void init() override ;
    void forward(int speed) override;
    void backward(int speed) override;
    void STOP() override;
};
#endif
