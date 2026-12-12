#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t pwm = 60;

    uint8_t* ptr = &pwm;

    printf("PWM value: %u\n", (unsigned)pwm);

    printf("PWM address: %p\n", (void*)&pwm);

    printf("Pointer value: %p\n", (void*)ptr);

    printf("Pointer address: %p\n", (void*)&ptr);

    printf("%u\n", (unsigned)*ptr);

    printf("PWM size: %u bytes\n", sizeof(pwm));

    printf("Pointer size: %zu bytes\n", sizeof(ptr));

    return 0;
}