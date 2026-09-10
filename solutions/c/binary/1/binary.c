#include "binary.h"
#include <stddef.h> // pour NULL

int convert(const char *input) {
    if (input == NULL) {
        return INVALID;
    }

    int result = 0;

    for (int i = 0; input[i] != '\0'; i++) {
        if (input[i] == '0') {
            result = result * 2;
        } else if (input[i] == '1') {
            result = result * 2 + 1;
        } else {
            return INVALID; // n'est ni '0' ni '1'
        }
    }

    return result;
}