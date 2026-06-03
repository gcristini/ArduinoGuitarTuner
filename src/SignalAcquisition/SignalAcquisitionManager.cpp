/* *******************************************************************/ /**
	\file	SignalAcquisitionManager.cpp
	\brief	Management for signal acquisition.\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/
/* **********************************************************************/
/* ***              System and library files included                 ***/
/* **********************************************************************/
#include "Arduino.h"
#include "SignalAcquisitionManager.h"
#include "../GPIO/GpioManager.h"
#include "../FreeRTOS/Arduino_FreeRTOS.h"
#include "../FreeRTOS/semphr.h"

/* **********************************************************************/
/* ***                Definition of local macros                      ***/
/* **********************************************************************/


/* **********************************************************************/
/* ***                Definition of local types                      ***/
/* **********************************************************************/


/* **********************************************************************/
/* ***                     Local variables                            ***/
/* **********************************************************************/
u8 signalBuffer[BUFFER_SIZE];
u16 producerIndex;
u16 consumerIndex;
SemaphoreHandle_t  xMutex;

/* *************************************************************************************/
/* ***            		     Definition of global function                           ***/
/* *************************************************************************************/
/* *********************************************************************************/ /**
    \fn      void SCH_Initialization(void)
    \brief   	
 */ /* **********************************************************************************/
void SA_Initialization(void){
    producerIndex = 0u;
    consumerIndex = 0u;
    xMutex = xSemaphoreCreateMutex();
}

/* *********************************************************************************/ /**
    \fn      void SA_Manager(void)
    \brief   	
 */ /* **********************************************************************************/
void SA_Manager(void){
    Serial.println(producerIndex);
    if (producerIndex < BUFFER_SIZE-1){
        xSemaphoreTake(xMutex, portMAX_DELAY);
        Serial.println("SA_MANAGER  mutex acquired");
        signalBuffer[producerIndex] = GPIO_GetGpioAnalogValue(GUITAR_INPUT_PIN);
        producerIndex = (producerIndex+1)%(BUFFER_SIZE);     
        xSemaphoreGive(xMutex);
        Serial.println("SA_MANAGER mutex released");
    }
   
}

void SA_ReadEntireBuffer(u8* buffer){
    Serial.println("SA_ReadEntireBuffer");

    if (producerIndex == BUFFER_SIZE-1){
        Serial.println("SA_ReadEntireBuffer - pippo");
        xSemaphoreTake(xMutex, portMAX_DELAY);
        Serial.println("SA_ReadEntireBuffer - mutex acquired");
        buffer = signalBuffer;
        producerIndex = 0;
        xSemaphoreGive(xMutex);
        Serial.println("SA_ReadEntireBuffer - mutex released");
    }
   
}
