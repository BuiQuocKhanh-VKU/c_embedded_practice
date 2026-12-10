#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint32_t pwm = 300;

    if (pwm <= 100) {
        printf("PWM accepted\n");
    } else {
        return 1;
    }

    uint32_t voltage = 6000;
    uint16_t current = 500;

    uint32_t power = (uint32_t)voltage * current / 1000;

    printf("Power: %u\n", (unsigned)power);

    return 0;
}