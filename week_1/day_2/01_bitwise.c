#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t a = 12;
    uint8_t b = 10;

    uint8_t and_result = a & b;
    uint8_t or_result = a | b;
    uint8_t xor_result = a ^ b;
    uint8_t not_result = (uint8_t)~a;

    printf("AND: %u\n", (unsigned)and_result);
    printf("OR : %u\n", (unsigned)or_result);
    printf("XOR: %u\n", (unsigned)xor_result);
    printf("NOT: %u\n", (unsigned)not_result);
    return 0;
}