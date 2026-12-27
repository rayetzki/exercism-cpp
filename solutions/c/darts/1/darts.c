#include "darts.h"
#include <math.h>

uint8_t score(coordinate_t landing_position) {
    float dist = hypot(landing_position.x, landing_position.y);

    if (dist > 10.0) return 0;
    if (dist > 5.0 && dist <= 10.0) return 1;
    if (dist > 1.0 && dist <= 5.0) return 5;
    return 10;
}