#include "pangram.h"
#include <unordered_map>
#include <cstdint>
#include <cctype>

namespace pangram {
    bool is_pangram(std::string_view sentence) {
        auto letters = std::unordered_map<char, uint8_t>{};

        for (const char c : sentence) {
            if (std::isalpha(c)) {
                letters[std::tolower(c)]++;
            }
        }
            
        return letters.size() == 26;
    }
}  // namespace pangram
