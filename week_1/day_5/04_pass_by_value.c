#include <stdint.h>
#include <stdio.h>

typedef struct {
    uint8_t pwm
} Motor_t;

void set_pwm(Motor_t motor) {
    motor.pwm;
}

int main(void) {
    Motor_t motor = {0};
    set_pwm(motor);
    printf("%u\n", (unsigned)motor.pwm);
    return 0;
}