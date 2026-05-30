#include "stm32f10x.h"     
#include "DELAY.h"
#include "OLED.h"
#include "NVIC.h"
#include "Tim.h"

unsigned int Num=0;
int main(void)
{
	
	NVICTim_Init();
	Tim_Init();
	OLED_Init();
	while(1)
	{
	OLED_ShowNum(2,4,Num,2);
	OLED_ShowNum(1,4,TIM_GetCounter(TIM2),2);
	}


}
void TIM2_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM2,TIM_IT_Update)==SET)
	{
		Num++;
		TIM_ClearITPendingBit(TIM2,TIM_IT_Update);
	}
}
