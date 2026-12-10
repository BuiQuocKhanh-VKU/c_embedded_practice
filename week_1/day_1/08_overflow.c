#include <limits.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t a = 255;

    a++;

    printf("Unsigned result: %u\n", (unsigned)a);

    int32_t b = INT32_MAX;

    b++;

    printf("Signed result: %d\n", b);

    return 0;
}