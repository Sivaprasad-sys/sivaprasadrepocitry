#include "power.h"

int power(int base, int exp) {
    int result = 1;
    int i;  // declare i outside the for loop

    for (i = 0; i < exp; i++) {
        result *= base;
    }

    return result;
}

