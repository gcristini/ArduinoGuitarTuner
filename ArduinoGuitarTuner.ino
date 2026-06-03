/* *******************************************************************/ /**
	\file	ArduinoGuitarTuner.ino
	\brief	Project main file.\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/
/* **********************************************************************/
/* ***              System and library files included                 ***/
/* **********************************************************************/
#include "Arduino.h"

/* **********************************************************************/
/* ***                 Other components included                      ***/
/* **********************************************************************/
#include "src\Common\Common.h"
#include "src\GPIO\GpioManager.h"
#include "src\Scheduler\Scheduler.h"
#include "src\SignalAcquisition\SignalAcquisitionManager.h"
#include "src\FFT_Manager\FFT_Manager.h"

/* **********************************************************************/
/* ***                Definition of local macros                      ***/
/* **********************************************************************/
#define SERIAL_BAUDRATE 115200

/* *************************************************************************************/
/* ***            		       Definition of global function                           ***/
/* *************************************************************************************/
/* *********************************************************************************/ /**
    \fn      void setup(void)
    \brief   	
*/ /* **********************************************************************************/
u32 count = 0;

void setup() {
 	Serial.begin(SERIAL_BAUDRATE);

	GPIO_Initialization();
	SCH_Initialization();
	SA_Initialization();

	SCH_AddTask(&SA_Manager, TASK_SIGNAL_ACQUISITION_MANAGER_PERIOD_US);
	SCH_AddTask(&FFT_Manager, 5*TASK_SIGNAL_ACQUISITION_MANAGER_PERIOD_US);

}

/* *********************************************************************************/ /**
    \fn      void loop(void)
    \brief   	
*/ /* **********************************************************************************/
void loop() {
	
	static u32 current_time_us = 0;
	static u32 previous_time_us = 0; 

	current_time_us = micros();
	
	if (current_time_us-previous_time_us >= SYSTEM_BASE_TIME_US){
		SCH_Manager();		
		previous_time_us = current_time_us;
	}
}