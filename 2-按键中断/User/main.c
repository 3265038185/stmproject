#include "stm32f10x.h"     
#include "DELAY.h"
#include "led.h"
#include "Key.h"
#include "NVIC.h"
#include "Light.h"
#include "Keylight.h"
int main(void)
{
	//LED使用PA0~3口，低电平点亮（即阳极接正极，阴极接IO口）//IO口采用推挽输出50MHz
	//按键共阴极使用PB12~15口
	
	
	
	LED_Init();
	Key_Init();
	
	//轮询法

//	while(1)
//	{
//		Light(Key_GetNum());		
//	}	
//	
//	

	//中断按键
//	
//	NVICKey_Init();
//	while(1)
//	{
//		if(NVIC_GetKey()==1)
//			Light(1);
//		if(NVIC_GetKey()==2)
//			Light(2);
//		if(NVIC_GetKey()==3)
//			Light(3);
//		if(NVIC_GetKey()==4)
//			Light(4);
//	}
		
	
	//实现加减功能	松手亮灯 只识别单击

//	while(1)
//	{
//		Light(Key_plus());
//		
//	}
	//实现加减功能		长按会持续加减	
// unsigned int Keycount=0;	
//	while(1)
//	{
//		if(Key_GetState() ==3)
//		{
//			if(Keycount<5)
//				Keycount++;
//		}
//		if(Key_GetState() ==4)
//		{
//			if(Keycount>0)
//				Keycount--;
//		}
//		Light(Keycount);
//	}			
//	
	//状态机四按键 对应按键亮灯
//	while(1)
//	{
//		if(Key_GetState() ==1)
//		{
//			Light(1);
//		}
//		if(Key_GetState() ==2)
//		{
//			Light(2);
//		}
//		if(Key_GetState() ==3)
//		{
//			Light(3);
//		}
//		if(Key_GetState() ==4)
//		{
//			
//			Light(4);
//		}
//	}	
	

	//长按 短按 双击
	while(1)
	{
		switch(Key_One())
		{	
			case 1:
			{	Keylight(1);
			break;
			}
			case 2:
			{
				Keylight(2);
				break;
			}
			case 3:
			{
				Keylight(3);
				break;
			}
			
		}	
	}
	
}

