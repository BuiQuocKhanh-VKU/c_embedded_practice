#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

bool split_command(char* line, char** arg) {
    if (!line || !arg) {
        return false;
    }

    *arg = NULL;

    if (!*line || *line == ' ') {
        return false;
    }

    char* p = strchr(line, ' ');

    if (!p) {
        return true;
    }

    if (!p[1] || strchr(p + 1, ' ')) {
        return false;
    }

    *p = '\0';

    *arg = p + 1;

    return true;
}

bool set_pwm(const char* arg, uint8_t* pwm) {
    if (!arg || !*arg || !pwm) {
        return false;
    }

    unsigned value = 0;

    for (size_t i = 0; arg[i]; i++) {
        if (arg[i] < '0' || arg[i] > '9') {
            return false;
        }

        unsigned digit = (unsigned)(arg[i] - '0');

        value = value * 10U + digit;

        if (value > 100U) {
            return false;
        }
    }

    *pwm = (uint8_t)value;

    return true;
}

bool stop(const char* arg, uint8_t* pwm) {
    if (arg || !pwm) {
        return false;
    }

    *pwm = 0;

    return true;
}

typedef bool (*Handler)(const char*, uint8_t*);

bool execute(char* line, uint8_t* pwm) {
    char* arg = NULL;

    if (!split_command(line, &arg)) {
        return false;
    }

    const char* names[] = {"SET_PWM", "STOP"};

    Handler handlers[] = {set_pwm, stop};

    for (size_t i = 0; i < 2; i++) {
        if (strcmp(line, names[i]) == 0) {
            return handlers[i](arg, pwm);
        }
    }

    return false;
}

int main(void) {
    uint8_t pwm = 0;

    char lines[][32] = {"SET_PWM 60", "SET_PWM 300", "SET_PWM 60x", "STOP"};

    size_t n = sizeof(lines) / sizeof(lines[0]);

    for (size_t i = 0; i < n; i++) {
        printf("%-15s", lines[i]);

        bool ok = execute(lines[i], &pwm);

        printf("%s  PWM=%u%%\n", ok ? "OK" : "ERROR", (unsigned)pwm);
    }

    return 0;
}