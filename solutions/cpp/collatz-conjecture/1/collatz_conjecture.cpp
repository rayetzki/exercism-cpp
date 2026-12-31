#include "collatz_conjecture.h"
#include <cstddef>
#include <cstdint>
#include <stdexcept>

namespace collatz_conjecture {
    int steps(int start) {
        if (start <= 0) {
            throw std::domain_error("Steps is less than 1");
        }

        auto res = static_cast<uint64_t>(start);

        size_t count{0};

        while (res != 1) {
            if (res % 2 == 0) {
                res /= 2;
            } else {
                res = (res * 3 + 1);
            }
            count++;
        }

        return (int)count;
    }
}  // namespace collatz_conjecture
