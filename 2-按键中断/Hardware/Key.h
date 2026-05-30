#ifndef __KEY_H__
#define __KEY_H__
#include "sys.h"
#define Key1 PBin(12)
#define Key2 PBin(13)
#define Key3 PBin(14)
#define Key4 PBin(15)

void Key_Init(void);

unsigned char Key_GetNum(void);
unsigned char Key_GetState(void);
unsigned int Key_One(void);
//void Key_One(void);

unsigned int Key_Oneneed(void);
unsigned int Key_plus(void);
//unsigned int Key_GetOne(void);




#endif
