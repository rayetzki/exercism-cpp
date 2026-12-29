#include "hamming.h"
#include <stdexcept>

namespace hamming {

int compute(std::string_view lhs, std::string_view rhs) {
    const size_t lhs_size = lhs.size();
    const size_t rhs_size = rhs.size();

    if (lhs_size != rhs_size) {
        throw std::domain_error("Invalid length");
    }

    int diff = 0;
    
    if (lhs_size == 0 && rhs_size == 0) {
        return diff;
    }

    if (lhs_size == 0 || rhs_size == 0) {
        return -1;
    }
    
    for (size_t i = 0; i < lhs_size; ++i) {
        if (lhs[i] != rhs[i]) {
            diff++;
        }
    }

    return diff;
}

}  // namespace hamming
