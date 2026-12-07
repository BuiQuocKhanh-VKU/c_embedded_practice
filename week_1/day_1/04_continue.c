#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint16_t samples[] = {450, 520, 65535, 480, 550};

    size_t n = sizeof(samples) / sizeof(samples[0]);

    uint32_t sum = 0;
    size_t valid_count = 0;

    for (size_t i = 0; i < n; i++) {
        if (samples[i] > 1023) {
            printf("Invalid sample: %u\n", (unsigned)samples[i]);
            continue;
        }
        sum += samples[i];
        valid_count++;
    }

    if (valid_count > 0) {
        float avg = (float)sum / valid_count;
        printf("Average: %.2f\n", avg);
    } else {
        printf("No valid data\n");
    }
    return 0;
}