#include <stdint.h>
#include <stdio.h>

int main(void) {
    int32_t input_pwm = 300;

    if (input_pwm >= 0 && input_pwm <= 100) {
        uint8_t pwm = (uint8_t)input_pwm;

        printf("Valid PWM: %u\n", (unsigned)pwm);
    } else {
        printf("ERROR_INVALID_PARAMETER\n");
    }
    return 0;
}