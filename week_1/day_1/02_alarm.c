#include <stdint.h>
#include <stdio.h>

int main() {
    int16_t temperature = 35;

    if (temperature >= 50) {
        printf("Danger\n");
    } else if (temperature >= 30) {
        printf("Warning\n");
    } else {
        printf("Normal\n");
    }
    
    return 0;
}