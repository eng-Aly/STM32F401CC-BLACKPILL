/*
 * GPIO_Private.h
 *
 *  Created on: Aug 18, 2025
 *      Author: JETT
 */

#ifndef MCAL_GPIO_GPIO_PRIVATE_H_
#define MCAL_GPIO_GPIO_PRIVATE_H_

#include "../../LIB/STD_TYPES.h"

typedef struct{
	u32 MODER;
	u32 OTYPER;
	u32 OSPEEDR;
	u32 PUPDR;
	u32 IDR;
	u32 ODR;
	u32 BSRR;
	u32 LCKR;
	u32 AFRL;
	u32 AFRH;
}GPIO_Memory;


/*GPIO REGIGSTERS*/
#define GPIO_PORTA_BASEADDRESS      0x40020000U
#define GPIO_PORTB_BASEADDRESS      0x40020400U
#define GPIO_PORTC_BASEADDRESS      0x40020800U


#define GPIO_PORTA                  ((volatile GPIO_Memory*)(GPIO_PORTA_BASEADDRESS))
#define GPIO_PORTB                  ((volatile GPIO_Memory*)(GPIO_PORTB_BASEADDRESS))
#define GPIO_PORTC                  ((volatile GPIO_Memory*)(GPIO_PORTC_BASEADDRESS))



/*GPIO MODE -OPTIONS*/
#define GPIO_INPUT                  0
#define GPIO_OUTPUT                 1
#define GPIO_ALTERNATE_FUNCTION     2
#define GPIO_ANALOG_MODE            3


/*GPIO OUTPUT MODE -OPTIONS*/
#define GPIO_OUTPUT_PUSHPULL        0
#define GPIO_OUTPUT_OPENDRAIN       1

/*GPIO SPEED MODE -OPTIONS*/
#define LOW_SPEED                   0
#define MEDIUM_SPEED                1
#define HIGH_SPEED                  2
#define VHIGH_SPEED                 3

/*GPIO PULL MODE -OPTIONS*/
#define NOPULL                      0
#define PULLUP                      1
#define PULLDOWN                    2


/*GPIO PORTS -OPTIONS*/
#define PORTA                       0
#define PORTB                       1
#define PORTC                       2

#define GPIO_AF0	0b0000
#define GPIO_AF1	0b0001
#define GPIO_AF2	0b0010
#define GPIO_AF3	0b0011
#define GPIO_AF4	0b0100
#define GPIO_AF5	0b0101
#define GPIO_AF6	0b0110
#define GPIO_AF7	0b0111
#define GPIO_AF8	0b1000
#define GPIO_AF9	0b1001
#define GPIO_AF10	0b1010
#define GPIO_AF11	0b1011
#define GPIO_AF12	0b1100
#define GPIO_AF13	0b1101
#define GPIO_AF14	0b1110
#define GPIO_AF15	0b1111

typedef struct{
	u8 Port;
	u8 Pin;
	u8 Mode;
	u8 OutputType;
	u8 Speed;
	u8 Pulltype;
	u8 AltFunc;
}GPIO_PINConfig;



#endif /* MCAL_GPIO_GPIO_PRIVATE_H_ */
