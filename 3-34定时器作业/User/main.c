#include "stm32f10x.h"     
#include "DELAY.h"
#include "OLED.h"
#include "PWM.h"
#include "Timer.h"
#include "Nixie.h"
#include "NVIC.h"
#include "LED.h"
unsigned int Count = 0;
unsigned int Shownum1 = 0,Shownum2 = 0,Shownum3 = 0,Shownum4 = 0;
unsigned int Site = 0,Min=0,Sec = 0;
unsigned int timstate = 0,Dot = 0,time=0,Tmin= 0,NowMin = 0,NowSec=0,Lightstate=0,ii=0;
int main(void)
{

//	
	Nixie_Init();
	NVICKey_Init();
//Nixie_ShowNum(2,3);
	Timer2_Init();
	Timer3_Init();
	LED_Init();

	
	PWM_Init();

	//PWM_LED();
	
}
void TIM2_IRQHandler(void)
{
	
		
	if(TIM_GetITStatus(TIM2,TIM_IT_Update) == SET)
	{
		Lightstate = 1;
		Count++;
		Dot = 1;
		if(Count>60)
		{
			Tmin++;
			Count = 0;
		}
		TIM_ClearITPendingBit(TIM2,TIM_IT_Update);
		if(Lightstate!=0&&Shownum1 ==0&&Shownum2 ==0&&Shownum3 ==0&&Shownum4 ==0)
		{
			
			TIM_ClearITPendingBit(TIM2,TIM_IT_Update);
			LED_Run();
			PWM_LED();
			Tmin = 0;
			Min = 0;
			TIM_Cmd(TIM2,DISABLE);
			Lightstate = 0;
			Count = 0;
			Dot = 0;
			Site = 0;
			Min=0;
			Sec = 0;
			time = 0;
			//TIM_Cmd(TIM3,DISABLE);
		}
	}
	
}

void TIM3_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM3,TIM_IT_Update) == SET)
	{
	
		Site ++;
		Shownum1 = (Min - Tmin)/10;
		Shownum2 = (Min - Tmin)%10;
		Shownum3 = (Sec - Count)/10;
		Shownum4 = (Sec - Count)%10;
		if(Count!=0)
		{
			if(Sec < Count)
			{
				Count=0;
				Sec = 59;
				Min--;
				
			}
		}
		
		GPIO_ResetBits(GPIOB,GPIO_Pin_12|GPIO_Pin_13|GPIO_Pin_14|GPIO_Pin_15);
		if(Site == 1)
		{
			Nixie_ShowNum(Site,Shownum1);
		}
		if(Site == 2)
		{
			if(Dot==0)
			{
			Nixie_ShowNum(Site,Shownum2);
			}
			if(Dot == 1)
			{
				Nixie_ShowDotNum(Site,Shownum2);
				time++;
				if(time==50)
				{
					Dot = 0;
					time = 0;
				}
			}
			
		}
		if(Site == 3)
		{
			
			Nixie_ShowNum(Site,Shownum3);
		
		}
		if(Site == 4)
		{
			Nixie_ShowNum(Site,Shownum4);
		}
		if(Site==5)
		{
			Site=0;
		}
		
		TIM_ClearITPendingBit(TIM3,TIM_IT_Update);
	}
}
void EXTI15_10_IRQHandler(void)
{

	
//	if(EXTI_GetITStatus(EXTI_Line13)==SET)
//	{		
//		EXTI_ClearITPendingBit(EXTI_Line13);
//		Dms(20);
//		if(GPIO_ReadInputDataBit(GPIOC,GPIO_Pin_13)==0)
//		{   Min++;
//			if(Min>99)
//			{
//				Min=0;
//			}
//		}	
//		
//	}
	if(EXTI_GetITStatus(EXTI_Line15)==SET)
	{
		EXTI_ClearITPendingBit(EXTI_Line15);
		Dms(20);
		if(GPIO_ReadInputDataBit(GPIOC,GPIO_Pin_15)==0)
		{   Sec++;
			if(Sec>59)
			{
				Sec=0;
			}
		}	
	}
	if(EXTI_GetITStatus(EXTI_Line10)==SET)
	{
		NowMin = Min;
		NowSec = Sec;
		EXTI_ClearITPendingBit(EXTI_Line10);
		Dms(20);
		if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_10)==0)
		{	if(timstate==0)
			{
				TIM_Cmd(TIM2,ENABLE);
			timstate = 1;
			}
			else 
			{TIM_Cmd(TIM2,DISABLE);
			timstate = 0;
			}
		}
	}
	
}

//void EXTI4_IRQHandler(void)
//{
//	if(EXTI_GetITStatus(EXTI_Line4)==SET)
//	{		
//		EXTI_ClearITPendingBit(EXTI_Line4);
//		Dms(20);
//		if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_4)==0)
//		{  
//			TIM_Cmd(TIM2,DISABLE);
//			Min=NowMin ;
//			Sec = 0;
//			Count= 0;
//			timstate = 0;
//			Dot = 0;
//			Tmin= 0;
//			time=0;
//		}	
//		
//	}
//}

void EXTI4_IRQHandler(void)
{
	if(EXTI_GetITStatus(EXTI_Line4)==SET)
	{		
		EXTI_ClearITPendingBit(EXTI_Line4);
		Dms(20);
		if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_4)==0)
		{  
			Sec++;
			if(Sec>59)
			{
				Sec=0;
			}
		}	
		
	}
}

void EXTI9_5_IRQHandler(void)
{
	if(EXTI_GetITStatus(EXTI_Line9)==SET)
	{		
		EXTI_ClearITPendingBit(EXTI_Line9);
		Dms(20);
		if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_9)==0)
		{   Min++;
			if(Min>99)
			{
				Min=0;
			}
		}	
	}
}

	
