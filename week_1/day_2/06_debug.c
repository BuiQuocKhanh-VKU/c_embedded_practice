#include <stdint.h>
#include <stdio.h>

int main(void) {
    unsigned bit = 32;

    if (bit >= 32U) {
        printf("Invalid bit position\n");
        return 1;
    }

    uint32_t mask = 1U << bit;

    printf("Mask: %u\n", (unsigned)mask);

    return 0;
}