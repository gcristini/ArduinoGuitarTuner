/* *******************************************************************/ /**
	\file	GpioManager.h
	\brief	Management of gpios.\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/
#ifndef _GPIO_MANAGER_H
#define _GPIO_MANAGER_H

/* **********************************************************************/
/* ***                Definition of global macros                     ***/
/* **********************************************************************/
#define GUITAR_INPUT_PIN   14u


/* **********************************************************************/
/* ***            Declaration of global functions                     ***/
/* **********************************************************************/
void 	GPIO_Initialization    	(void);
u8  	GPIO_GetGpioValue      	(u8 gpio);
u8  	GPIO_GetGpioAnalogValue (u8 gpio);

#endif /* _GPIO_MANAGER_H */