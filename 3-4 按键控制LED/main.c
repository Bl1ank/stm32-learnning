#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "KEY.h"
uint8_t keyNum;
int main(void)
{

	LED_Init();
	keyInit();
	while(1)
	{
		keyNum=key_GetNum();
		if(keyNum==1)
		{
			LED1_Turn();
		}
		if(keyNum==2)
		{
			LED2_Turn();
		}
		
	}
}
