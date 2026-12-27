#include "resistor_color_duo.h"
#include <math.h>
#include <stddef.h>

uint16_t color_code(resistor_band_t colors[]) {
    uint16_t res = 0;
    size_t size = 2;

    for (size_t i = 0; i < size; ++i) {
        res += pow(10, size - i - 1) * (int)colors[i];
    }

    return res;
}