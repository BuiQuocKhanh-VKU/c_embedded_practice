#include <stdio.h>
#include <string.h>

int main(void) {
    char status[] = "NORMAL";

    printf("Status: %s\n", status);
    printf("Length: %zu\n", strlen(status));

    if (strcmp(status, "NORMAL") == 0) {
        printf("System is operating normally\n");
    }

    return 0;
}