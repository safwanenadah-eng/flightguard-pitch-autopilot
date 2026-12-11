<<<<<<< HEAD
/*
 * main.c - FreeRTOS 10ms Control Task with SCADE PID Controller
 * REQ-05: Jitter measurement and validation
 *
 * Generated with Claude Code
 */

#include <stdio.h>
#include <stdint.h>
#include <windows.h>
#include "FreeRTOS.h"
#include "task.h"

/* Include SCADE-generated types */
#include "kcg_types.h"
#include "PitchController_PID_Control.h"

/* ====================  Configuration  ==================== */
#define CONTROL_TASK_PERIOD_MS    10    /* 10ms period */
#define CONTROL_TASK_STACK_SIZE   256
#define CONTROL_TASK_PRIORITY     2

/* ====================  Jitter Measurement  ==================== */
//static DWORD last_wake_time = 0;
static DWORD jitter_us = 0;

/* Input values for the PID controller */
static kcg_float64 ref_angle = 0.0;    /* Reference angle (command) */
static kcg_float64 meas_angle = 0.0;   /* Measured angle from sensor */
static kcg_float64 cmd_output = 0.0;   /* Control output from PID */

/* SCADE I/O structures */
static inC_PitchController_PID_Control inC;
static outC_PitchController_PID_Control outC;

/* ====================  High Precision Timer  ==================== */
static inline DWORD get_precise_time_ms(void) {
    static LARGE_INTEGER frequency = {0};
    if (frequency.QuadPart == 0) {
        LARGE_INTEGER freq;
        QueryPerformanceFrequency(&freq);
        frequency = freq;
    }
    LARGE_INTEGER counter;
    QueryPerformanceCounter(&counter);
    return (DWORD)((counter.QuadPart * 1000) / frequency.QuadPart);
}

/* ====================  Control Task  ==================== */
static void vControlTask(void *pvParameters) {
    TickType_t xLastWakeTime = xTaskGetTickCount();
    DWORD start_time, end_time;
    uint32_t iteration = 0;

    /* Initialize SCADE controller */
    PitchController_init_PID_Control(&outC);

    /* Initialize I/O */
    inC.ref = 0.0;
    inC.meas = 0.0;
    outC.cmd = 0.0;

    printf("Control Task Started (period: %d ms)\n", CONTROL_TASK_PERIOD_MS);
    printf("Time,Ref,Meas,Cmd,Jitter_us\n");  /* CSV output */

    for (;;) {
        /* ========== 1. Timing & Jitter Measurement ========== */
        start_time = get_precise_time_ms();

        /* Wait for next period (10ms) using FreeRTOS delay */
        vTaskDelayUntil(&xLastWakeTime, pdMS_TO_TICKS(CONTROL_TASK_PERIOD_MS));

        end_time = get_precise_time_ms();

        /* Calculate jitter (deviation from exact 10ms) */
        DWORD elapsed_ms = end_time - start_time;
        DWORD expected_ms = CONTROL_TASK_PERIOD_MS;
        jitter_us = (elapsed_ms > expected_ms) ? (elapsed_ms - expected_ms) * 1000 : 0;

        /* ========== 2. PID Simulation ========== */
        // Simuler un échelon après 1 seconde (100 itérations * 10ms)
        if (iteration == 100) {
            ref_angle = 5.0;  // Consigne 5 degrés
        }
        // Simuler une mesure qui suit lentement
        if (iteration > 100) {
            meas_angle += (cmd_output * 0.1); // Simulation très simpliste du système
        }

        /* ========== 3. PID Computation (SCADE) ========== */
        inC.ref = ref_angle;
        inC.meas = meas_angle;

        PitchController_PID_Control(&inC, &outC);

        cmd_output = outC.cmd;

        /* ========== 4. Output (CSV for validation) ========== */
        if (iteration % 100 == 0) {  /* Print every 100 iterations */
            printf("%lu,%.4f,%.4f,%.4f,%lu\n",
                   (unsigned long)iteration,
                   ref_angle, meas_angle, cmd_output, jitter_us);
        }

        iteration++;
    }
}

/* ====================  Main Entry Point  ==================== */
int main(void) {
    printf("=== FlightGuard Pitch Autopilot ===\n");
    printf("FreeRTOS Control Task (10ms period)\n");
    printf("Built with SCADE PID Controller\n");
    printf("==============================\n\n");

    /* Create the control task */
    BaseType_t xReturned = xTaskCreate(
        vControlTask,       /* Task function */
        "ControlTask",      /* Task name */
        CONTROL_TASK_STACK_SIZE,
        NULL,               /* Task input parameter */
        CONTROL_TASK_PRIORITY,
        NULL                /* Task handle */
    );

    if (xReturned != pdPASS) {
        printf("ERROR: Failed to create control task!\n");
        return 1;
    }

    /* Start the scheduler */
    vTaskStartScheduler();

    /* Should not reach here */
    printf("Scheduler started, exiting main!\n");
    return 0;
}
=======
#include <stdio.h>
#include "FreeRTOS.h"
#include "task.h"

// Définition de la période de 10ms (100 Hz)
#define TICKS_10MS pdMS_TO_TICKS(10)

void vControlTask(void *pvParameters) {
    TickType_t xLastWakeTime = xTaskGetTickCount();
    int counter = 0;

    for (;;) {
        // --- TODO : Appeler le code de votre ami (SCADE) ---
        // Ex: PitchAutopilot_step(measured, &command);

        // Simulation d'une activité pour vérification
        if (counter % 100 == 0) {
            printf("L'autopilote tourne... (1 seconde ecoulee)\n");
        }

        counter++;

        // Attente précise de 10ms
        vTaskDelayUntil(&xLastWakeTime, TICKS_10MS);
    }
}

int main(void) {
    printf("Initialisation du systeme FlightGuard...\n");

    // Création de la tâche de contrôle
    xTaskCreate(vControlTask, "Control", 1000, NULL, 1, NULL);

    // Lancement de l'ordonnanceur (Scheduler)
    vTaskStartScheduler();

    // On n'arrive jamais ici si FreeRTOS tourne correctement
    for (;;);
    return 0;
}
>>>>>>> 04c29535054a2ed77594ce9adb7f012a0ec97506
