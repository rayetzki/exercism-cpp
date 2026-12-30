#include "rna_transcription.h"
#include <unordered_map>
#include <stdexcept>

namespace rna_transcription {
    const auto rna_to_dna_map = std::unordered_map<char, char>{
        {'G', 'C'},
        {'C', 'G'},
        {'T', 'A'},
        {'A', 'U'}
    };

    std::string to_rna(std::string_view dna) {
        std::string rna;
        rna.reserve(dna.size());

        for (auto c : dna) {
            auto it = rna_to_dna_map.find(c);
            if (it != rna_to_dna_map.end()) {
                rna += it->second;
            }
        }
        
        return rna;
    };

    char to_rna(char dna) {
        auto it = rna_to_dna_map.find(dna);
        if (it != rna_to_dna_map.end()) {
           return it->second;
        } else {
            throw std::invalid_argument("Dna does not exist");
        }
    }
}  // namespace rna_transcription
