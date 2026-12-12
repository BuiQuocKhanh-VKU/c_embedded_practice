#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>

uint64_t calculate_sum(const uint16_t* data, size_t size) {
    uint64_t sum = 0;
    for (size_t i = 0; i < size; i++) {
        sum += *(data + i);
    }
    return sum;
}

int main(void) {
    uint16_t current_samples[] = {200, 220, 210, 230, 240};
    size_t size = sizeof(current_samples) / sizeof(current_samples[0]);

    uint64_t sum = calculate_sum(current_samples, size);

    if (size == 0) {
        return 1;
    }

    uint16_t average = (uint16_t)(sum / size);
    printf("Sum: %" PRIu64 "\n", sum);

    printf("Average: %u mA\n", (unsigned)average);
    return 0;
}