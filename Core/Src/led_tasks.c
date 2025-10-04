#include "led_tasks.h"
#include "cmsis_os2.h"
#include "stm32f1xx_hal.h"
extern osMutexId_t ledMutex;
extern osSemaphoreId_t ledSem;

void LED1_Task(void *argument){
	while(1){
		if(osMutexAcquire(ledMutex, osWaitForever)==osOK){
			HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_0);
			osMutexRelease(ledMutex);
		}
		osDelay(200);
	}
}

void LED2_Task(void *argument){
	while(1){
		if(osSemaphoreAcquire(ledSem , osWaitForever)==osOK){
			HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_11);
			osSemaphoreRelease(ledSem);
		}

		osDelay(200);
	}
}

void LED3_Task(void *argument){
	while(1){
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_7);
		osDelay(600);

	}
}


