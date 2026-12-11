/* FreeRTOS Application Hooks - Required for linking */
#include "FreeRTOS.h"
#include "task.h"

void vApplicationStackOverflowHook(TaskHandle_t xTask, char *pcTaskName) {
    (void)xTask;
    (void)pcTaskName;
    // Stack overflow detected - halt system
    for(;;);
}

void vApplicationMallocFailedHook(void) {
    // Malloc failed - halt system
    for(;;);
}

void vApplicationIdleHook(void) {
    // Idle hook - optional, empty implementation
}

void vApplicationTickHook(void) {
    // Tick hook - optional, empty implementation
}