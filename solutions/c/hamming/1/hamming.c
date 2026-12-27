#include "hamming.h"
#include <stddef.h>
#include <stdio.h>
#include <string.h>

int compute(const char *lhs, const char *rhs) {
    const size_t lhs_size = strlen(lhs);
    const size_t rhs_size = strlen(rhs);

    int diff = 0;
    
    if (lhs_size == 0 && rhs_size == 0) {
        return diff;
    }

    if (lhs_size == 0 || rhs_size == 0 || lhs_size != rhs_size) {
        return -1;
    }
    
    for (size_t i = 0; i < lhs_size; ++i) {
        const char lhsChar = *(lhs + i);
        const char rhsChar = *(rhs + i);

        if (lhsChar != rhsChar) {
            diff++;
        }
    }

    return diff;
}