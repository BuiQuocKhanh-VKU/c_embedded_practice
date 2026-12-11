#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t value = 5;

    printf("Original: %u\n", (unsigned)value);

    printf("Left shift: %u\n", (unsigned)(value << 1));

    printf("Right shift: %u\n", (unsigned)(value >> 1));

    for (unsigned i = 0; i < 8; i++) {
        printf("Bit %u: %u\n", i, 1U << i);
    }

    return 0;
}