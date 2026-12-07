#include <stdint.h>
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

void reset(int value) {
    value = 0;
}

void resett(int* valuee) {
    *valuee = 2;
}

// Swap value
void swap(int* a, int* b) {
    int temp = *a;

    *a = *b;
    *b = temp;
}

int main() {
    int result = add(3, 5);

    // void
    int adc = 512;
    reset(adc);
    printf("%d\n", adc);

    // pointer
    int adcc = 512;
    resett(&adcc);
    printf("%d\n", adcc);

    // swap value
    int x = 10;
    int y = 20;

    swap(&x, &y);

    printf("x = %d\n", x);
    printf("y = %d\n", y);
    return 0;
}