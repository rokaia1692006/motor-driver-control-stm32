#ifndef PARENT_CLASS_H
#define PARENT_CLASS_H
class parentClass{
    public:
    // each driver needs max 3 pins 
    // last pin can be -1 if only 2 pins 
    //init function
    parentClass(int p1 , int p2 , int p3 = -1): _p1(p1),_p2(p2),_p3(p3){}
    virtual void init() = 0 ; 
    virtual void forward(int speed) = 0 ;
    virtual void backward(int speed) = 0 ; 
    virtual void STOP() = 0 ;
    protected:
    int _p1,_p2,_p3,_speed;


};
#endif
