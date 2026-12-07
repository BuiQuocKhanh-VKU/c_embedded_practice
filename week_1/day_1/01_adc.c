#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint16_t adc = 512;
    float voltage;

    voltage = adc * 5.0f/ 1023.0f;

    printf("ADC: %u\n", (unsigned)adc);
    printf("voltage: %.3f v\n",voltage);

    return 0;
}