#ifndef RNA_TRANSCRIPTION_H
#define RNA_TRANSCRIPTION_H

typedef enum {
    ADENINE = 'A',
    CYTOSINE = 'C',
    GUANINE = 'G',
    THYMINE = 'T',
    URACIL = 'U'
} Nucleotids;

char *to_rna(const char *dna);

#endif
