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
