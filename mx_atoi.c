#include "minilibmx.h"

int mx_atoi(const char *src) {
    int i = 0;
    int s = 1;
    long int r = 0;
    while (mx_isspace(src[i]) == 1) {
        i++;
    }
    if (src[i] == '-' || src[i] == '+') {
        if (src[i] == '-') {
            s = -1;
        }
        i++;
    }
    while (mx_isdigit(src[i]) == 1) {
        r = r * 10 + (src[i] - '0');
        i++;
    }
    return r * s;
}
