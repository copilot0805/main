/*
 * Bai9.c
 *
 *  Created on: Sep 11, 2025
 *      Author: DELL
 */
#include "Bai9.h"

extern GPIO_TypeDef* LED_PORT[12];
extern uint16_t LED_PIN[12];

void clearNumberOnClock(int num) {
	if (num == 0) {
		HAL_GPIO_WritePin(LED_PORT[0], LED_PIN[0], RESET);
	} else {
		HAL_GPIO_WritePin(LED_PORT[num], LED_PIN[num], RESET);
	}
}


