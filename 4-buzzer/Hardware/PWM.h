#ifndef __PWM_H__
#define __PWM_H__


unsigned int PWM_GetFreq(void);
void PWM_Set(unsigned int Freq,unsigned int time);
void PWMOut_Init(void);
void PWMInt_Init(void);
unsigned int PWM_GetDuty(void);


#endif
