#include "grains.h"

namespace grains {
    std::uint64_t square(uint8_t index) {
        if (index < 1 || index > 64) {
            return 0;
        }

        return 1ULL << (index - 1);
    };

    std::uint64_t total(void) {
        return UINT64_MAX;
    };
}  // namespace grains
