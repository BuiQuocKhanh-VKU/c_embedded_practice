#include <stdint.h>
#include <stdio.h>

typedef struct {
    uint8_t pwm
} Motor_t;

void set_pwm(Motor_t* motor) {
    if (motor == NULL) {
        return;
    }
    motor->pwm = 80;
}

void print_motor(const Motor_t* ptr) {
    if (ptr == NULL) {
        return;
    }
    printf("PWM: %u%%\n", (unsigned)ptr->pwm);
    //printf("%u\n", (unsigned)(*ptr).pwm);
};
int main(void) {
    Motor_t motor = {0};
    set_pwm(&motor);
    printf("%u\n", (unsigned)motor.pwm);
    print_motor(&motor);
    return 0;
}