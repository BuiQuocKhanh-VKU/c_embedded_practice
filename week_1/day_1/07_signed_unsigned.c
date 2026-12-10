#include <stdint.h>
#include <stdio.h>

int main(void) {
    int32_t a = -1;
    uint32_t b = 1;

    printf("%u\n", a);
    if (a < b) {
        printf("a is smaller\n");
    } else {
        printf("a is greater or equal\n");
    }
    return 0;
}