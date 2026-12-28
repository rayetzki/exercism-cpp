#include "space_age.h"

float age(planet_t planet, int64_t seconds) {
    double on_earth = seconds / 31557600.0;

    float res = 0.0f;
    
    switch (planet) {
        case MERCURY: {
            res = on_earth / 0.2408467;
            break;
        }

        case VENUS: {
            res = on_earth / 0.61519726;
            break;
        }

        case MARS: {
            res = on_earth / 1.8808158;
            break;
        }

        case JUPITER: {
            res = on_earth / 11.862615;
            break;
        }

        case SATURN: {
            res = on_earth / 29.447498;
            break;
        }

        case URANUS: {
            res = on_earth / 84.016846;
            break;
        }

        case NEPTUNE: {
            res = on_earth / 164.79132;
            break;
        }

        case EARTH: {
            res = on_earth;
            break;
        }

        default: {
            res = -1;
            break;
        }
    }

    return res;
}