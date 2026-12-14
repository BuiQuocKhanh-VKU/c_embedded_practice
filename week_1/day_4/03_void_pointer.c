#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t pwm = 60;

    uint16_t rpm = 1200;

    float voltage = 6.5f;

    void* ptr = NULL;

    ptr = &pwm;
    printf("PWM: %u\n", (unsigned)*(uint8_t*)ptr);

    ptr = &rpm;
    printf("RPM:  %u\n", (unsigned)*(uint8_t*)ptr);

    ptr = &voltage;
    printf("Voltage: %.2f V\n", *(float*)ptr);

    return 0;
}