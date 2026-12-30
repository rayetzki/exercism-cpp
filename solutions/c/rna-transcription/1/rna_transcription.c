#include "rna_transcription.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

char *to_rna(const char *dna) {
    size_t size = strlen(dna);

    char *rna = calloc(size + 1, sizeof(char));

    if (size == 0 || dna == NULL) {
        return rna;
    }

    for (size_t i = 0; i < size; ++i) {
        switch (dna[i]) {
            case GUANINE: {
                rna[i] = CYTOSINE;
                break;
            }

            case CYTOSINE: {
                rna[i] = GUANINE;
                break;
            }

            case THYMINE: {
                rna[i] = ADENINE;
                break;
            }

            case ADENINE: {
                rna[i] = URACIL;
                break;
            }

            default: {
                fprintf(stderr, "Nucleotid is unknown: %c", dna[i]);
                free(rna);
                return NULL;
            }
        }
    }

    return rna;
}