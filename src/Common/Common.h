/* *******************************************************************/ /**
	\file	Common.h
	\brief	Common costants.\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/
#ifndef _COMMON_H
#define _COMMON_H

/* **********************************************************************/
/* ***               Definition of global macros                      ***/
/* **********************************************************************/
// #define DEBUG_GPIO
// #define DEBUG_SCHEDULER


#define SYSTEM_BASE_TIME_US 100UL

#define TASK_SIGNAL_ACQUISITION_MANAGER_PERIOD_US 			SYSTEM_BASE_TIME_US
//#define TASK_DEBOUNCER_MANAGER_PERIOD_US 		SYSTEM_BASE_TIME_US
//#define TASK_SWITCH_ACTION_MANAGER_PERIOD_US 	2*SYSTEM_BASE_TIME_US
//#define TASK_LED_MANAGER_PERIOD_US 				2*SYSTEM_BASE_TIME_US
//#define TASK_ENCODER_MANAGER_PERIOD_US 			SYSTEM_BASE_TIME_US

/* **********************************************************************/
/* ***                 Definition of local types                      ***/
/* **********************************************************************/
typedef unsigned char 	u8;
typedef unsigned short 	u16;
typedef unsigned long 	u32;


#endif /* _COMMON_H */