#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t pwm = 60;
    uint8_t* ptr = &pwm;

    printf("Before: %u\n", (unsigned)pwm);

    *ptr = 70;
    printf("After: %u\n", (unsigned)pwm);

    *ptr += 10;
    printf("Final: %u\n", (unsigned)pwm);
    return 0;
}