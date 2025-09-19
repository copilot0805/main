/*
 * Bai7.c
 *
 *  Created on: Sep 11, 2025
 *      Author: DELL
 */
#include "Bai7.h"

extern GPIO_TypeDef* LED_PORT[12];
extern uint16_t LED_PIN[12];

void ClearAllClock (void) {
	for (int i = 0; i < 12; i++) {
		HAL_GPIO_WritePin(LED_PORT[i], LED_PIN[i], RESET);
	}
}
