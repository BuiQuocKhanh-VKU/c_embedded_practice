#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint16_t adc = 521;
    uint16_t* ptr = &adc;

    printf("ADC: %u\n", (unsigned)adc);
    printf("Address: %p\n", (void*)&adc);
    printf("Pointer: %p\n", (void*)ptr);
    printf("Dereference: %u\n", (unsigned)*ptr);

    *ptr = 800;

    printf("New ADC: %u\n", (unsigned)adc);

    // /Kích thước con trỏ
    printf("%zu\n", sizeof(ptr));
    printf("%zu\n", sizeof(*ptr));
    return 0;
}