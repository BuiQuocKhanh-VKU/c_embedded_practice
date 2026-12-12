#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint16_t data[3] = {100, 200, 300};

    uint16_t* ptr = data;

    // size_t size = sizeof(data) / sizeof(data[0]);
    // for (size_t i = 0; i < size; i++)

    for (size_t i = 0; i <= 3; i++) {  // i < 3
        printf("%u\n", (unsigned)*(ptr + i));
    }

    return 0;
}