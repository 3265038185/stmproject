#include "stm32f10x.h"     
#include "DELAY.h"
#include "OLED.h"
#include "PWM.h"

int main(void)
{
	
	PWMOut_Init();
	PWMInt_Init();

	while(1)
	{
		
		PWM_Set();
	}
	
	
}

