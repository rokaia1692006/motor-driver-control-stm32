#include "parentClass.h"
#include "L298N.h"
#include "cytron.h"
#include "BTS79.h"
// two digital one pwm
L298N first(PB_0,PB_1,PA_2);
//one figital one pwm
Cytron second(PB_10,PA_3);
// 2 pwm
BTS79 third(PA_6,PA_7);
void setup() {
  // put your setup code here, to run once:
first.init();
second.init();
third.init();
}

void loop() {
  // put your main code here, to run repeatedly:
first.forward(50);
delay(100);
second.forward(50);
delay(100);
third.forward(50);
delay(100);
first.backward(50);
delay(100);
second.backward(50);
delay(100);
third.backward(50);
delay(100);
first.STOP();
delay(100);
second.STOP();
delay(100);
third.STOP();
delay(100);
}
