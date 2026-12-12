#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#define FAULT_OVERCURRENT (1U << 0)

// validate and update PWM
bool set_pwm(uint8_t* pwm, int32_t requested) {
    if (pwm == NULL) {
        return false;
    }

    if (requested < 0 || requested > 100) {
        return false;
    }

    *pwm = (uint8_t)requested;

    return true;
}

// analyze sensor data
bool analyze_current(const uint16_t* data, size_t size, uint16_t* min,
                     uint16_t* max, uint16_t* average) {
    if (data == NULL || min == NULL || max == NULL || average == NULL ||
        size == 0) {
        return false;
    }

    uint16_t min_value = data[0];
    uint16_t max_value = data[0];

    uint64_t sum = 0;

    for (size_t i = 0; i < size; i++) {
        uint16_t sample = *(data + i);

        if (sample < min_value) {
            min_value = sample;
        }

        if (sample > max_value) {
            max_value = sample;
        }

        if (sum > UINT64_MAX - sample) {
            return false;
        }

        sum += sample;

        *min = min_value;

        *max = max_value;

        *average = (uint16_t)(sum / size);

        return true;
    }
}

// Detect and record faults
bool detect_fault(uint16_t max_current, uint16_t current_limit,
                  uint8_t* fault_flags, bool* motor_running) {
    if (fault_flags == NULL || motor_running == NULL) {
        return false;
    }

    if (max_current > current_limit) {
        *fault_flags |= FAULT_OVERCURRENT;
    }

    if ((*fault_flags & FAULT_OVERCURRENT) != 0U) {
        *motor_running = false;
    }

    return true;
}

int main(void) {
    uint8_t pwm = 0;

    uint8_t fault_flags = 0;

    bool motor_running = false;

    uint16_t current_samples[] = {300, 320, 310, 650, 340};

    uint16_t min_current = 0;
    uint16_t max_current = 0;
    uint16_t average_current = 0;

    uint16_t current_limit = 500;

    size_t sample_count = sizeof(current_samples) / sizeof(current_samples[0]);

    // Step 1: Set PWM
    if (!set_pwm(&pwm, 60)) {
        printf("Invalid PWM\n");
        return 1;
    }

    motor_running = (pwm > 0);

    // Step 2: Analyze sensor data
    if (!analyze_current(current_samples, sample_count, &min_current,
                         &max_current, &average_current)) {
        motor_running = false;

        printf("Invalid sensor data\n");

        return 1;
    }

    // Step 3: Detect faults
    if (!detect_fault(max_current, current_limit, &fault_flags,
                      &motor_running)) {
        motor_running = false;

        printf("Diagnostic error\n");

        return 1;
    }

    // Step 4: Print report
    printf("=== AATDS REPORT ===\n");

    printf("PWM: %u %%\n", (unsigned)pwm);

    printf("Min current: %u mA\n", (unsigned)min_current);

    printf("Max current: %u mA\n", (unsigned)max_current);

    printf("Average current: %u mA\n", (unsigned)average_current);

    printf("Fault flags: 0x%02X\n", (unsigned)fault_flags);

    printf("Motor: %s\n", motor_running ? "RUNNING" : "STOPPED");

    printf("Diagnostic: %s\n", fault_flags == 0U ? "PASS" : "FAIL");
    return 0;
}