#include <stdint.h>
#include <stdio.h>

uint32_t sum_array(const uint16_t* p, size_t n) {
    uint32_t sum = 0;

    for (size_t i = 0; i < n; i++) {
        sum += *(p + i);
    }

    return sum;
}

int main() {
    uint16_t sample[] = {100, 200, 300, 400};
    uint16_t* p = &sample[0];
    printf("%u\n", *(p + 1));

    // sum
    uint16_t samples[] = {100, 200, 300, 400};
    size_t n = sizeof(samples) / sizeof(samples[0]);
    uint32_t result = sum_array(samples, n);
    printf("Sum: %lu\n", (unsigned long)result);

    return 0;
}