#include "stm32f10x.h"     
#include "DELAY.h"
#include "OLED.h"
//#include "register.h"
//#include "bit.h"
//#include "Song.h"
//#include "led.h"
//#include "Key.h"
#include "Timer.h"
#include "Nixie.h"
unsigned int Num1 = 0,Num2 = 0,NumCount = 0;
int main(void)
{

	
	Nixie_Init();

	Timer2_Init();

//	Timer3_Init();
	
}
void TIM2_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM2,TIM_IT_Update) == SET)
	{
		Nixie_ShowNum(1,Num1);
		Nixie_ShowNum(2,Num1);
		Nixie_ShowNum(3,Num1);
		Nixie_ShowNum(4,Num1);
		Num1++;
		
		if(Num1==10)
		{
			Num1=0;
		}
		TIM_ClearITPendingBit(TIM2,TIM_IT_Update);
		
	}
}
void TIM3_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM3,TIM_IT_Update) == SET)
	{
		Num2++;
		GPIO_ResetBits(GPIOB,GPIO_Pin_12|GPIO_Pin_13|GPIO_Pin_14|GPIO_Pin_15);
		Nixie_ShowNum(Num2,Num2);
		//Nixie_ShowNum(Num2,10);
		if(Num2==5)
		{
			Num2=0;
		}
		TIM_ClearITPendingBit(TIM3,TIM_IT_Update);
	}
}

