#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

bool set_pwm(uint8_t* pwmm, int32_t requested) {
    if (pwmm == NULL) {
        return false;
    }

    if (requested < 0 || requested > 100) {
        return false;
    }

    *pwmm = (uint8_t)requested;

    return true;
}

int main(void) {
    uint8_t pwm = 0;

    if (set_pwm(&pwm, 60)) {
        printf("PWM: %u\n", (unsigned)pwm);
    }

    if (!set_pwm(NULL, 80)) {
        printf("Invalid pointer\n");
    }

    if (!set_pwm(&pwm, 300)) {
        printf("Invalid PWM\n");
    }

    return 0;
}