#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

uint8_t set_bit(uint8_t value, unsigned bit) {
    if (bit >= 8U) {
        return value;
    }
    return (uint8_t)(value | (1U << bit));
}

uint8_t clear_bit(uint8_t value, unsigned bit) {
    if (bit >= 8U) {
        return value;
    }
    return (uint8_t)(value & ~(1U << bit));
}

uint8_t toggle_bit(uint8_t value, unsigned bit) {
    if (bit >= 8U) {
        return value;
    }
    return (uint8_t)(value ^ (1U << bit));
}

bool check_bit(uint8_t value, unsigned bit) {
    if (bit >= 8U) {
        return false;
    }
    return (value & (1U << bit)) != 0U;
}

int main(void) {
    uint8_t status = 0;

    status = set_bit(status, 3);
    printf("After SET: %u\n", (unsigned)status);

    status = toggle_bit(status, 0);
    printf("After TOGGLE: %u\n", (unsigned)status);

    if (check_bit(status, 3)) {
        printf("Bit 3 is ON\n");
    }

    status = clear_bit(status, 3);
    printf("After CLEAR: %u\n", (unsigned)status);
    return 0;
}