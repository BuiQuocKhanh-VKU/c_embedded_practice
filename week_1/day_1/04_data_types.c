#include <inttypes.h>
#include <limits.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    printf("char: %zu bytes\n", sizeof(char));
    printf("int: %zu bytes\n", sizeof(int));
    printf("long: %zu bytes\n", sizeof(long));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));
    printf("bool: %zu bytes\n", sizeof(bool));

    printf("uint8_t: %zu bytes\n", sizeof(uint8_t));

    printf("uint16_t: %zu bytes\n", sizeof(uint16_t));

    printf("uint32_t: %zu bytes\n", sizeof(uint32_t));

    printf("INT8_MIN: %d\n", INT8_MIN);
    printf("INT8_MAX: %d\n", INT8_MAX);
    printf("UINT8_MAX: %d\n", UINT8_MAX);

    printf("UINT32_MAX: %" PRIu32 "\n", UINT32_MAX);

    printf("Bits per byte: %d\n", CHAR_BIT);

    return 0;
}