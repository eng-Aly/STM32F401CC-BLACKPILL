/*
 * This file is part of the µOS++ distribution.
 *   (https://github.com/micro-os-plus)
 * Copyright (c) 2014 Liviu Ionescu.
 *
 * Permission is hereby granted, free of charge, to any person
 * obtaining a copy of this software and associated documentation
 * files (the "Software"), to deal in the Software without
 * restriction, including without limitation the rights to use,
 * copy, modify, merge, publish, distribute, sublicense, and/or
 * sell copies of the Software, and to permit persons to whom
 * the Software is furnished to do so, subject to the following
 * conditions:
 *
 * The above copyright notice and this permission notice shall be
 * included in all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
 * EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
 * OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
 * NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT
 * HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY,
 * WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
 * FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
 * OTHER DEALINGS IN THE SOFTWARE.
 */


#include <stdio.h>
#include <stdlib.h>
#include "diag/Trace.h"
#include "../LIB/STD_TYPES.h"
#include "../MCAL/RCC/RCC_Interface.h"
#include "../MCAL/GPIO/GPIO_Interface.h"
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wmissing-declarations"
#pragma GCC diagnostic ignored "-Wreturn-type"


#define delay_Ms(t)            for(u32 i=0; i<t*4000;i++);

GPIO_PINConfig PB0 = {
	PORTB,
	0,
	GPIO_OUTPUT,
	GPIO_OUTPUT_PUSHPULL,
	MEDIUM_SPEED,
	NOPULL,
	0b0000
};
GPIO_PINConfig PB1 = {
	PORTB,
	1,
	GPIO_OUTPUT,
	GPIO_OUTPUT_PUSHPULL,
	MEDIUM_SPEED,
	NOPULL,
	0b0000
};
GPIO_PINConfig PB2 = {
	PORTB,
	2,
	GPIO_OUTPUT,
	GPIO_OUTPUT_PUSHPULL,
	MEDIUM_SPEED,
	NOPULL,
	0b0000
};

GPIO_PINConfig PB7 = {
	PORTB,
	7,
	GPIO_OUTPUT,
	GPIO_OUTPUT_PUSHPULL,
	MEDIUM_SPEED,
	NOPULL,
	0b0000
};
GPIO_PINConfig PB8 = {
	PORTB,
	8,
	GPIO_OUTPUT,
	GPIO_OUTPUT_PUSHPULL,
	MEDIUM_SPEED,
	NOPULL,
	0b0000
};
GPIO_PINConfig PB9 = {
	PORTB,
	9,
	GPIO_OUTPUT,
	GPIO_OUTPUT_PUSHPULL,
	MEDIUM_SPEED,
	NOPULL,
	0b0000
};

#define REDLED                        0
#define YELLOWLED                     1
#define GREENLED                      2


void setup(){
	RCC_Init();
	RCC_Enable(RCC_AHB1,RCC_GPIOA);
	RCC_Enable(RCC_AHB1, RCC_GPIOB);
	GPIO_Init(&PB1);
	GPIO_Init(&PB2);
	GPIO_Init(&PB0);
	GPIO_Init(&PB7);
	GPIO_Init(&PB8);
	GPIO_Init(&PB9);
}
void loop(){
	GPIO_DigitalWrite(PORTB,7,HIGH);
	delay_Ms(2000);
	GPIO_DigitalWrite(PORTB,7,LOW);
	GPIO_DigitalWrite(PORTB,8,HIGH);
	delay_Ms(2000);
	GPIO_DigitalWrite(PORTB,8,LOW);
	GPIO_DigitalWrite(PORTB,9,HIGH);
	delay_Ms(2000);
	GPIO_DigitalWrite(PORTB,9,LOW);
}

int main(){
	setup();
//	GPIO_DigitalWrite(PORTB,7,HIGH);
//	GPIO_DigitalWrite(PORTB,1,HIGH);
//	GPIO_DigitalWrite(PORTB,2,HIGH);
//	GPIO_DigitalWrite(PORTB,0,HIGH);
	while(1){
		loop();
	}
}


#pragma GCC diagnostic pop

// ----------------------------------------------------------------------------
