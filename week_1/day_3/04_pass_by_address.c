#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

bool set_bit(uint8_t* value, unsigned bit) {
    if (value == NULL || bit >= 8U) {
        return false;
    }

    *value |= (uint8_t)(1U << bit);

    return true;
}

bool clear_bit(uint8_t* value, unsigned bit) {
    if (value == NULL || bit >= 8U) {
        return false;
    }

    *value &= (uint8_t)~(1U << bit);

    return true;
}

bool toggle_bit(uint8_t* value, unsigned bit) {
    if (value == NULL || bit >= 8U) {
        return false;
    }

    *value ^= (uint8_t)(1U << bit);

    return true;
}

int main(void) {
    uint8_t status = 0;

    set_bit(&status, 3);

    printf("After SET: %u\n", (unsigned)status);

    toggle_bit(&status, 0);

    printf("After TOGGLE: %u\n", (unsigned)status);

    clear_bit(&status, 3);

    printf("After CLEAR: %u\n", (unsigned)status);

    return 0;
}