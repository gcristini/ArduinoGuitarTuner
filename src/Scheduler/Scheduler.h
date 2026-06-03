/* *******************************************************************/ /**
	\file	Scheduler.h
	\brief	Scheduler for task timing\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/
#ifndef _SCHEDULER_H
#define _SCHEDULER_H

/* **********************************************************************/
/* ***              System and library files included                 ***/
/* **********************************************************************/
#include "Arduino.h"

/* **********************************************************************/
/* ***                Definition of global types                      ***/
/* **********************************************************************/
typedef void (*TaskFun)(void);

/* **********************************************************************/
/* ***            Declaration of global functions                     ***/
/* **********************************************************************/
void SCH_Initialization (void);
void SCH_Manager        (void);
void SCH_AddTask        (TaskFun task, u32 period_us);

#endif /* _SCHEDULER_H */