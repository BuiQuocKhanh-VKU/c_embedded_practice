#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t pwm = 16;

    uint8_t* ptr = &pwm;

    uint8_t** pptr = &ptr;

    printf("PWM: %u\n", (unsigned)pwm);
    printf("*ptr: %u\n", (unsigned)*ptr);
    printf("**ptr: %u\n", (unsigned)**pptr);
    printf("&pwm: %p\n", (void*)&pwm);
    printf("ptr: %p\n", (void*)ptr);
    printf("&ptr: %p\n", (void*)&ptr);
    printf("pptr: %p\n", (void*)pptr);
    printf("&pptr: %p\n", (void*)&pptr);

    **pptr = 90;

    printf("New PWM: %u\n", (unsigned)pwm);
    return 0;
}