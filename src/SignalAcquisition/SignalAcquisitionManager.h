/* *******************************************************************/ /**
	\file	GpioManager.h
	\brief	Management of gpios.\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/
#ifndef _SIGNAL_ACQUISITION_MANAGER_H
#define _SIGNAL_ACQUISITION_MANAGER_H

#include "../Common/Common.h"

/* **********************************************************************/
/* ***                Definition of global macros                     ***/
/* **********************************************************************/
#define BUFFER_SIZE 10


/* **********************************************************************/
/* ***                Definition of global types                      ***/
/* **********************************************************************/
typedef u8 (*AllArrayElements)[BUFFER_SIZE];


/* **********************************************************************/
/* ***            Declaration of global functions                     ***/
/* **********************************************************************/
void SA_Initialization		(void);
void SA_Manager   	    	(void);
void SA_ReadEntireBuffer	(u8* buffer);

#endif /* _SIGNAL_ACQUISITION_MANAGER_H */