#ifndef __AD_H
#define __AD_H
extern uint16_t Same;
extern uint16_t Same2;
extern uint16_t AD_Value[128];
extern uint8_t flagc;
extern uint8_t flagb;
extern uint8_t flagt;
extern uint8_t flage;
void Tim_Init(void);
void AD_Init(void);
uint16_t AD_GetValue(void);

#endif
