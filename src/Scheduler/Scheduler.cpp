/* *******************************************************************/ /**
	\file	Scheduler.cpp
	\brief	Scheduler for task timing\n
	\date	\arg Created on:
            \arg Last Edit: 
 	\author Gabriele Cristini				  
 */ /* ******************************************************************/

/* **********************************************************************/
/* ***              System and library files included                 ***/
/* **********************************************************************/


/* **********************************************************************/
/* ***                 Other components included                      ***/
/* **********************************************************************/
#include "Scheduler.h"
#include "..\Common\Common.h"

/* **********************************************************************/
/* ***                Definition of local macros                      ***/
/* **********************************************************************/
#define MAX_TASK_NUM 10

/* **********************************************************************/
/* ***                Definition of local types                      ***/
/* **********************************************************************/
// TODO: timeToRun --> Period and add a counter as other field. to avoid negative overflow in case remaing tie iss not a multiple of timebase
typedef struct{
    TaskFun taskFun;    // pointer to function
    u32 period_us;      // period in ms of task
    u32 timeToRun_us;   // remaining time to run task    
}Task;

/* **********************************************************************/
/* ***                     Local variables                            ***/
/* **********************************************************************/
Task taskArray[MAX_TASK_NUM];
u16  tasksNumber;

/* **********************************************************************/
/* ***              Declaration of local function                     ***/
/* **********************************************************************/
void SCH_Tick(void);
void SCH_RunTasks(void);

/* *********************************************************************************/ /**
    \fn      void SCH_Tick(void)
    \brief   	
*/ /* **********************************************************************************/
void SCH_Tick(void){
    for (u16 i=0; i<tasksNumber; i++){
        taskArray[i].timeToRun_us-=SYSTEM_BASE_TIME_US; 

    }
}

/* *********************************************************************************/ /**
    \fn      void SCH_RunTasks(void)
    \brief   	
*/ /* **********************************************************************************/
void SCH_RunTasks(void){
    
    for (u16 i=0; i<tasksNumber; i++){
        Task *task = &taskArray[i];

        /* It's the moment: fire task and reset timer counter */
        if (task->timeToRun_us < SYSTEM_BASE_TIME_US){
            task->taskFun();
            task->timeToRun_us = task->period_us;
        }
    }
};

/* *************************************************************************************/
/* ***            		     Definition of global function                           ***/
/* *************************************************************************************/
/* *********************************************************************************/ /**
    \fn      void SCH_Initialization(void)
    \brief   	
 */ /* **********************************************************************************/
void SCH_Initialization(void){
    tasksNumber = 0u;    
}


/* *********************************************************************************/ /**
    \fn      void SCH_Manager(void)
    \brief   	
 */ /* **********************************************************************************/
void SCH_Manager(void){
    SCH_Tick();
    SCH_RunTasks();
};

/* *********************************************************************************/ /**
    \fn      void SCH_AddTask(TaskFun task, u16 period_ms)
    \brief   	
 */ /* **********************************************************************************/
void SCH_AddTask(TaskFun task, u32 period_us){
    if (tasksNumber < MAX_TASK_NUM){
        taskArray[tasksNumber].taskFun = task;
        taskArray[tasksNumber].period_us = period_us;
        taskArray[tasksNumber].timeToRun_us = period_us;
        
        tasksNumber++;
    }
}


