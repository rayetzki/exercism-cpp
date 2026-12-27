#include "collatz_conjecture.h"
#include <stdint.h>

int steps(int start) {
    if (start <= 0) {
        return ERROR_VALUE;
    }

    uint64_t res = (uint64_t)start;
    int count = 0;

    while (res != 1) {
        if (res % 2 == 0) {
            res /= 2;
        } else {
            res = (res * 3 + 1);
        }
        count++;
    }
    
    return count;
}