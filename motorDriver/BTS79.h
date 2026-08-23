#ifndef BTS79
#define BTS79
#include "parentClass.h"
class BTS79 : public parentClass{
    public:
    BTS79(int RPWM,int LPWM):parentClass(RPWM,LPWM){}
    
    void forward(int speed) override;
    void backward(int speed) override;
    void Stop() override;
}
#endif