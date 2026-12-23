#pragma once

#include <string>
#include <memory>
#include <algorithm>

namespace troy {

struct artifact {
    // constructors needed (until C++20)
    artifact(std::string name) : name(name) {}
    std::string name;
};

struct power {
    // constructors needed (until C++20)
    power(std::string effect) : effect(effect) {}
    std::string effect;
};

struct human {
    std::shared_ptr<power> own_power;
    std::shared_ptr<power> influenced_by;
    std::unique_ptr<artifact> possession;
};

void give_new_artifact(human& to, std::string artifact_name);
void exchange_artifacts(std::unique_ptr<artifact>& from, std::unique_ptr<artifact>& to);
void manifest_power(human& to, std::string effect);
void use_power(const human& of, human& by);
int power_intensity(const human& person);

}  // namespace troy
