#include "stm32f10x.h"  
#include "PWM.h"// Device header
void Servo_Init(void)
{
	PWM_Init();
}

void Servo_SetAngle(float Angle)
{
	TIM_SetCompare2(TIM2,Angle/180*2000+500);
}
