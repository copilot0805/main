/*
 * Bai10.c
 *
 *  Created on: Sep 11, 2025
 *      Author: DELL
 */

#ifndef SRC_BAI10_C_
#define SRC_BAI10_C_

#include "Bai10.h"
#include "Bai7.h"
#include "Bai8.h"

extern GPIO_TypeDef* LED_PORT[12];
extern uint16_t LED_PIN[12];

void displayClock(int h, int m, int s){
	ClearAllClock();

    setNumberOnClock(h);
    setNumberOnClock(m/5);
    setNumberOnClock(s/5);
}

#endif /* SRC_BAI10_C_ */
