#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#define FAULT_OVERCURRENT (1U << 0)
#define FAULT_STALL (1U << 1)
#define FAULT_ENCODER (1U << 2)
#define FAULT_SENSOR (1U << 3)
#define FAULT_TIMEOUT (1U << 4)
#define FAULT_INVALID_INPUT (1U << 5)
#define FAULT_BUFFER (1U << 6)
#define FAULT_SYSTEM (1U << 7)

int main(void) {
    // Step 1: Simulated sensor data
    int32_t current_ma = 650;
    int32_t max_current_ma = 500;

    uint16_t rpm = 0;
    uint8_t pwm = 60;

    bool encoder_connected = false;

    // Step 2: Initialize system
    uint8_t fault_flags = 0;
    bool motor_running = (pwm > 0);
    bool buzzer_on = false;

    // Step 3: Detect overcurrent
    if (current_ma > max_current_ma) {
        fault_flags |= FAULT_OVERCURRENT;
    }

    // Step 4: Detect encoder fault
    if (!encoder_connected) {
        fault_flags |= FAULT_ENCODER;
    }

    // Step 5: Detect suspected stall
    if (pwm > 0 && rpm == 0 && current_ma > max_current_ma &&
        encoder_connected) {
        fault_flags |= FAULT_STALL;
    }

    // Step 6: Handle critical faults
    uint8_t critical_mask = FAULT_OVERCURRENT | FAULT_STALL | FAULT_ENCODER;

    if ((fault_flags & critical_mask) != 0U) {
        motor_running = false;
        buzzer_on = true;
    }

    // Step 7: Print fault report
    printf("=== AATDS FAULT REPORT ===\n");

    printf("Fault flags: 0x%02X\n", (unsigned)fault_flags);

    if ((fault_flags & FAULT_OVERCURRENT) != 0U) {
        printf("E01: OVERCURRENT\n");
    }

    if ((fault_flags & FAULT_STALL) != 0U) {
        printf("E02: STALL SUSPECTED\n");
    }

    if ((fault_flags & FAULT_ENCODER) != 0U) {
        printf("E03: ENCODER ERROR\n");
    }

    printf("Motor: %s\n", motor_running ? "RUNNING" : "STOPPED");

    printf("Buzzer: %s\n", buzzer_on ? "ON" : "OFF");

    printf("Diagnostic: %s\n", fault_flags == 0U ? "PASS" : "FAIL");

    return 0;
}