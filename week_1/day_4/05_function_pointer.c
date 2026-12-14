#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int main(void) {
    int (*operation)(int, int);

    operation = add;

    printf("Result: %d\n", operation(10, 5));

    operation = subtract;

    printf("Result: %d\n", operation(10, 5));

    return 0;
}