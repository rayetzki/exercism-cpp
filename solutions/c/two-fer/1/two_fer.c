#include "two_fer.h"
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void two_fer(char *buffer, const char *name) {
    if (name == NULL) name = "you";

    size_t total_len = 21 + strlen(name) + 1;

    snprintf(buffer, total_len, "One for %s, one for me.", name);
}