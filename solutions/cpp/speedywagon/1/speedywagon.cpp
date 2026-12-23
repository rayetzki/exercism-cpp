#include "speedywagon.h"

namespace speedywagon {

// Enter your code below:
bool connection_check(pillar_men_sensor* sensor) {
    return sensor != nullptr;
};

int activity_counter(pillar_men_sensor* sensor_array, int capacity) {
    int counter{0};

    for (auto ptr{sensor_array}; ptr < sensor_array + capacity; ++ptr) {
        counter += ptr->activity;
    }

    return counter;
};

bool alarm_control(pillar_men_sensor* sensor) {
    if (sensor == nullptr) {
        return false;
    } else if (sensor->activity > 0) {
        return true;
    } else {
        return false;
    }
};

bool uv_alarm(pillar_men_sensor* sensor) {
    if (sensor == nullptr) {
        return false;
    } else if (sensor->activity < uv_light_heuristic(&sensor->data)) {
        return true;
    } else {
        return false;
    }
};

// Please don't change the interface of the uv_light_heuristic function
int uv_light_heuristic(std::vector<int>* data_array) {
    double avg{};
    for (auto element : *data_array) {
        avg += element;
    }
    avg /= data_array->size();
    int uv_index{};
    for (auto element : *data_array) {
        if (element > avg) ++uv_index;
    }
    return uv_index;
}

}  // namespace speedywagon
