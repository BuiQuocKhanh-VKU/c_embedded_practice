#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint8_t a = 10;
    uint8_t b = 20;

    const uint8_t* p1 = &a;

    uint8_t* const p2 = &a;

    const uint8_t* const p3 = &a;

    p1 = &b;

   *p2 = 100;

    printf("p1: %u\n", (unsigned)*p1);

    printf("p2: %u\n", (unsigned)*p2);

    printf("p3: %u\n", (unsigned)*p3);

    return 0;
}