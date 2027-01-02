#include "nucleotide_count.h"
#include <stdexcept>

namespace nucleotide_count {
    enum class Nucleotids {
        ADENINE = 'A',
        CYTOSINE = 'C',
        GUANINE = 'G',
        THYMINE = 'T'
    };

    const std::map<char, int> count(std::string nucleotids) {
        std::map<char, int> nucleotid_map{
            { 'A', 0 },
            { 'C', 0 },
            { 'G', 0 },
            { 'T', 0 }
        };

        for (const char& nucleotid : nucleotids) {
            const auto nucleotid_char = static_cast<char>(nucleotid);
    
            switch (static_cast<Nucleotids>(nucleotid_char)) {
                case Nucleotids::ADENINE:
                case Nucleotids::CYTOSINE:
                case Nucleotids::GUANINE:
                case Nucleotids::THYMINE: {
                    nucleotid_map[nucleotid_char]++;
                    break;
                }
                
                default: {
                    throw std::invalid_argument("Nucleotid is invalid");
                }
            }
        }

        return nucleotid_map;
    }
}  // namespace nucleotide_count
