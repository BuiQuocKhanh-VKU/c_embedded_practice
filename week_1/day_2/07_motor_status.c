#include <stdint.h>
#include <stdio.h>

#define MOTOR_RUNNING (1U << 0)
#define MOTOR_REVERSE (1U << 1)
#define SENSOR_READY (1U << 2)
#define OVERCURRENT (1U << 3)
#define ENCODER_ERROR (1U << 4)
#define BUZZER_ON (1U << 5)
#define SYSTEM_READY (1U << 6)
#define EMERGENCY_STOP (1U << 7)

int main(void) {
    uint8_t status = 0;
    // 1: Initialize system
    status |= SYSTEM_READY;
    status |= SENSOR_READY;

    // 2: simulate start command
    status |= MOTOR_RUNNING;
    printf("Initial status: 0x%02X\n", (unsigned)status);

    // Step 3: Simulate overcurrent
    status |= OVERCURRENT;

    // Step 4: Handle fault
    if ((status & OVERCURRENT) != 0U) {
        status &= (uint8_t)~MOTOR_RUNNING;
        status |= BUZZER_ON;
    }

    // Step 5: Display status
    printf("Final status: 0x%02X\n", (unsigned)status);
    printf("Motor: %s\n",
           (status & MOTOR_RUNNING) != 0U ? "RUNNING" : "STOPPED");
    printf("Overcurrent: %s\n", (status & OVERCURRENT) != 0U ? "YES" : "NO");
    printf("Buzzer: %s\n", (status & BUZZER_ON) != 0U ? "ON" : "OFF");
    return 0;
}