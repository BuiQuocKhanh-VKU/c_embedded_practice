#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

// typedef struct {
//     uint8_t pwm;
//     uint32_t timestamp;
//     uint8_t status;

// } Motor_t;

typedef struct {
    uint32_t timestamp;
    uint8_t pwm;
    uint8_t status;

} Motor_t;

int main(void) {
    printf("%zu\n", sizeof(Motor_t));

    printf("=====================\n");
    printf("%zu\n", offsetof(Motor_t, timestamp));
    printf("%zu\n", offsetof(Motor_t, pwm));
    printf("%zu\n", offsetof(Motor_t, status));
    return 0;
}