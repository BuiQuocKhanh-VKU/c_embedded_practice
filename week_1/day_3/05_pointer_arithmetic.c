#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint16_t data[4] = {100, 200, 300, 400};

    uint16_t* ptr = data;

    printf("Value: %u\n", (unsigned)*ptr);
    printf("Address: %p\n", (void*)ptr);

    ptr++;

    printf("Value: %u\n", (unsigned)*ptr);
    printf("Address: %p\n", (void*)ptr);

    ptr++;

    printf("Value: %u\n", (unsigned)*ptr);
    printf("Address: %p\n", (void*)ptr);

    return 0;
}