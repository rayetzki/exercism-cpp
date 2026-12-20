#include "power_of_troy.h"

namespace troy {
    void give_new_artifact(human& to, std::string artifact_name) {
        to.possession = std::make_unique<artifact>(std::move(artifact_name));
    };

    void exchange_artifacts(std::unique_ptr<artifact>& from, std::unique_ptr<artifact>& to) {
          std::swap(from, to);
    };

    void manifest_power(human& to, std::string effect) {
        to.own_power = std::make_shared<power>(std::move(effect));
    };
    
    void use_power(const human& of, human& by) {
        by.influenced_by = of.own_power;
    };

    int power_intensity(const human& person) {
        if (!person.own_power) {
            return 0;
        }

        return static_cast<int>(person.own_power.use_count());
    };
}  // namespace troy
