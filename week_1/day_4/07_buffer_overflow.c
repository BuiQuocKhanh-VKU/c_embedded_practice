#include <stdbool.h>
#include <stddef.h>

bool copy_string(char* destination, size_t capacity, const char* source) {
    if (destination == NULL || source == NULL || capacity == 0) {
        return false;
    }

    size_t i = 0;

    while (source[i] != '\0') {
        if (i >= capacity - 1) {
            destination[0] = '\0';

            return false;
        }

        destination[i] = source[i];

        i++;
    }

    destination[i] = '\0';

    return true;
}