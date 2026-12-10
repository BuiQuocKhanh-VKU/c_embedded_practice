#include <inttypes.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    int32_t input_pwm = 60;

    uint16_t rpm = 118;
    uint16_t voltage_mv = 6000;

    int32_t current_ma = 650;
    int32_t max_current_ma = 500;

    bool motor_running = false;

    uint8_t error_code = 0;

    // 1: validate PWM
    if (input_pwm < 0 || input_pwm > 100) {
        printf("ERROR_INVALID_PARAMETER\n");
        return 1;
    }

    uint8_t pwm = (uint8_t)input_pwm;

    // 2: simulate motor command
    motor_running = (pwm > 0);

    // 3: calculate electrical power
    int64_t power_mw = ((int64_t)voltage_mv * current_ma) / 1000;

    // 4: detect overcurrent
    if (current_ma > max_current_ma) {
        error_code = 1;
        motor_running = false;
    }

    // 5: display diagnostic report
    printf("=== AATDS SIMULATION ===\n");

    printf("Requested PWM: %u %% \n", (unsigned)pwm);

    printf("RPM: %u\n", (unsigned)rpm);

    printf("Voltage: %u mV\n", (unsigned)voltage_mv);

    printf("Current: %d mA\n", current_ma);

    printf("Power: %d mW\n", power_mw);

    printf("Motor: %s\n", motor_running ? "RUNNING" : "NOT RUNNING");

    printf("Error code: E%02u\n", (unsigned)error_code);

    printf("Diagnostic: %s\n", error_code == 0 ? "PASS" : "FAIL");
    return 0;
}