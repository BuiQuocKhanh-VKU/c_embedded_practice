#include <stdio.h>

int calculate_average(int data[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += data[i];
    }

    return sum / size;
}

int main(void) {
    int current_samples[5] = {200, 220, 210, 230, 240};

    int average = calculate_average(current_samples, 5);

    printf("Average current: %d mA\n", average);

    return 0;
}