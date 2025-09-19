/*
 * Bai6.c
 *
 *  Created on: Sep 10, 2025
 *      Author: DELL
 */
#include "Bai6.h"

extern GPIO_TypeDef* LED_PORT[12];
extern uint16_t LED_PIN[12];

void Test_All_Leds(void) {
	for (int i = 0; i < 12; i++) {
		HAL_GPIO_WritePin(LED_PORT[i], LED_PIN[i], GPIO_PIN_SET);
		HAL_Delay(500);
	}
}

