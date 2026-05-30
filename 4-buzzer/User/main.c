#include "stm32f10x.h"     
#include "DELAY.h"
#include "OLED.h"
#include "PWM.h"

#define a 250  
#define b 500 
//#define A 532
//#define A1 554
//#define B 587
//#define B1 622
//#define C 659
////#define C1 523
//#define D 698
//#define D1 740
//#define E 784
//#define E1 831
//#define F 880
//#define F1 932
//#define G 988

#define A 262
#define A1 277
#define B 294
#define B1 311
#define C 330
//#define C1 523
#define D 349
#define D1 370
#define E 392
#define E1 415
#define F 440
#define F1 466
#define G 494



int main(void)
{
	
	PWMOut_Init();

unsigned int Time[] ={b,b,b,a,a,a,b,a,a,a,b,b,b,b,a,a,a,b,a,a,a,b,b,b,b,a,a,a,b,a,a,a,b,b,b,\
		b,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,a,b+b,b,b,b,b,a,b,a,a,a,a,a,a,b+a,b,a,a,b,\
	b,b,b,b,b,b,b,a,a,a,b,a,a,a,a,b,a,a,b,a,a,b,b,b,b,b,b,b,b};
unsigned int Freqency[] = {E,E,F,F,G,1,G,G,G,G,F,E,E,F,F,G,1,G,G,G,G,F,E,E,F,F,G,1,G,G,G,G,F,E,E,F,F,G,G,G,G,G,G,G,G,
		G,B1,B1,B1,B1,B1,B1,B1,B1,D1,D1,D1,D1,D1,D1,D1,D1,E1,E1,E1,E1,E1,C,C,C,A,C,D,C,C,C,D,B,B,F,B,B,B,1,1,1,\
		E,E,E,B,E,F,E,E,E,F,E,D,D,D,E,D,C,C,1,1,1,C,C,C,A};
//	unsigned int  j = sizeof(int);
//	unsigned int  j1 = sizeof(unsigned int);
//	unsigned int  j2 = sizeof(Time);
//	unsigned int  j3 = sizeof(Freqency);

	while(1)
	{
		unsigned int i;
		for(i=0;i<sizeof(Freqency)/4;i++)
		PWM_Set(Freqency[i],Time[i]);
//		PWM_Set(A,1000);
//		//PWM_Set(A1,1000);
//		//PWM_Set(B,1000);
//		PWM_Set(B,1000);
//		PWM_Set(C,1000);
//		PWM_Set(D,1000);
//		PWM_Set(E,1000);
//		PWM_Set(F,1000);
//		PWM_Set(G,5000);
	}
	
}

