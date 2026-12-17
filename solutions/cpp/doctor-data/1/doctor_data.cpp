#include <string>
#include <iostream>
#include "doctor_data.h"

namespace heaven {
    Vessel::Vessel(std::string name, int generation, star_map::System current_system): name(name), generation(generation), current_system(current_system) {}

    Vessel Vessel::replicate(std::string name) {
        return Vessel{name, generation + 1, current_system};
    };

    void Vessel::make_buster() {
        busters++;
    };

    bool Vessel::shoot_buster() {
        if (busters == 0) {
            return false;
        }
        busters--;
        return true;
    };

    std::string get_older_bob(Vessel bob1, Vessel bob2) {
        if (bob1.generation < bob2.generation) {
            return bob1.name;
        }

        return bob2.name;
    };

    bool in_the_same_system(Vessel bob1, Vessel bob2) {
        return bob1.current_system == bob2.current_system;
    };
}