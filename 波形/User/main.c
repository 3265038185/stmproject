#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "AD.h"
int i;
uint8_t t = 1; 
uint16_t flaga = 0;
uint16_t flagd = 0;
int main(void)
{
	
		AD_Init();	
	/*模块初始化*/
	OLED_Init();				//OLED初始化
			//AD初始化
	
	Delay_ms(100);
	Tim_Init();
	
//	OLED_DrawPoint(i,(uint8_t)((float)AD_Value[(uint8_t)7.8*i]/4095*63));
//	while(1)
//	{
//		for(i=0;i<128;i++)
//		
//		
//		OLED_Clear();
//	}
	//	OLED_ShowNum(2,1,4095*63,9);
//	flagt = 0;
//	//Delay_ms(100);
////	flagt1 = 1;
//	flagc = 0;
	while (1)
	{
		if( 4095/2-100<Same&&Same<((uint16_t)4095/2+100)&&flagd==0&&Same2>Same)
		{
			//OLED_Clear();
			
			TIM_Cmd(TIM3,DISABLE);
			flagc = 0;
			flagb = 0;	
			TIM_Cmd(TIM3,ENABLE);
			flaga= 1;
			
			flagd = 1;
			
		}
		//TIM_Cmd(TIM3,DISABLE);
		if(flagc == 1&&flaga ==1)
			{
				OLED_Clear();
				for(i=0;i<128;i++)
				{
				OLED_DrawPoint(i,(uint8_t)((float)AD_Value[i]/4095*63));
				}
				
				flaga = 0;
				flagd = 0;
			}
	}
		
//		if(flagt == 1&&flagc == 0)
//			{
//		OLED_DrawPoint(index,(uint8_t)((float)AD_Value[0]/4095*63));
//				
//			}
//		if(flagc ==1)
//		{
//			TIM_Cmd(TIM3,DISABLE);
//			//Delay_ms(10);
//			flagt=0;
//			flagc = 0;
			//OLED_Clear();
			//TIM_Cmd(TIM3,ENABLE);
//		}
		
//	}
}

