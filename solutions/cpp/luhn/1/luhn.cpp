#include "luhn.h"
#include <cstdint>

namespace luhn {
    bool valid(const std::string& str) {
        std::size_t sum{0}, digit_count{0}, factor{2};
        
        for (auto it = str.rbegin(); it != str.rend(); ++it) {
            const char ch = (*it);
            
            if (ch == ' ') continue;
            
            if (ch < '0' || '9' < ch) {
                return false;
            }
            
            ++digit_count;
            factor = 3 - factor;
            auto digit = (ch - '0') * factor;
            if (digit > 9) digit -= 9;
            sum += digit;
        }
    
        return (digit_count > 1 && sum % 10 == 0);
    };
}

