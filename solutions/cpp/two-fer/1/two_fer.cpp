#include "two_fer.h"

namespace two_fer {
    const std::string two_fer(std::string name) {
        const std::string phrase = "One for " + name + ", " + "one for me.";
        return phrase;
    }
}  // namespace two_fer
