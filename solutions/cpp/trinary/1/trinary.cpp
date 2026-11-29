#include "trinary.h"
#include <string>
#include <cmath>

namespace trinary {
    int to_decimal(std::string trinary) {
        if (trinary.size() == 1) {
            return std::stoi(trinary);
        }

        int dec = 0;

        for (std::size_t i{0}, n = trinary.size(); i < n; ++i) {
            int trinary_num = trinary[i] - '0';
            if (trinary_num < 0 || trinary_num > 3) {
                return 0;
            }
            dec += (trinary_num * std::pow(3, n - i - 1));
        }

        return dec;
    };
}  // namespace trinary
