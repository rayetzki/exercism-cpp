#include "pangram.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

bool is_pangram(const char *sentence) {
    if (sentence == NULL) return false;

    bool *letters = malloc(26 * sizeof(bool));
    size_t size = strlen(sentence);

    for (size_t i = 0; i < size; ++i) {
        if (isalpha(sentence[i])) {
            const size_t ch_pos = tolower(sentence[i]) - 'a';
            letters[ch_pos] = true;
        }
    }

    for (size_t j = 0; j < 26; ++j) {
        if (letters[j] != true) {
            return false;
        }
    }

    free(letters);

    return true;
}