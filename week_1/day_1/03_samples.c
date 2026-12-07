#include <stdint.h>
#include <stdio.h>

int main() {
    uint16_t sample[] = {450, 520, 600, 480, 504};

    size_t n = sizeof(sample) / sizeof(sample[0]);

    uint16_t min = sample[0];
    uint16_t max = sample[0];
    uint32_t sum = 0;

    for (size_t i = 0; i < n; i++) {
        if (sample[i] < min) {
            min = sample[i];
        }
        if (sample[i] > max) {
            max = sample[i];
        }
        sum = sum + sample[i];
    }

    float avg = (float)sum / n;

    printf("Min: %u\n", (unsigned)min);
    printf("Max: %u\n", (unsigned)max);
    printf("Avg: %.2f\n", avg);
    return 0;
}