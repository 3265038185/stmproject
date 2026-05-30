#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "AD.h"
int i = 0;
int main(void)
{
			
	/*模块初始化*/
	OLED_Init();				//OLED初始化
			//AD初始化
	
	//Delay_ms(100);

	AD_Init();	
	while (1)
	{
		for(i=0;i<128;i++)
		{
			OLED_DrawPoint(i,(int)((float)AD_Value[i]/4095*63));
		}
		OLED_Clear();
//		for(i=1;i<5;i++)
//		{
//			OLED_ShowNum(i,1,AD_Value[i]/4095*63,9);
//		}
		//OLED_Clear();
		
	}
}
