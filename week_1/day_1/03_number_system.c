#include <stdint.h>
#include <stdio.h>

int main(void) {
    unsigned int a = 60;
    unsigned int b = 0x3C;

    printf("Decimal: %u\n", a);
    printf("Hexadecimal: 0x%X\n", a);
    printf("Octal: %o\n", a);

    printf("a == b: %d\n", a == b);

    return 0;
}