#include "grade_school.h"
#include <algorithm>

namespace grade_school {
    const std::map<int, std::vector<std::string>> school::roster() const {
        return roster_;
    }

    const std::vector<std::string> school::grade(int grade_key) const {
        if (auto it = roster_.find(grade_key); it != roster_.end()) {
            return it->second;
        } else {
           return std::vector<std::string>{};
        }
    }

    void school::add(std::string name, int grade_key) {
        for (const auto& [grade, students] : roster_) {
            if (std::find(students.begin(), students.end(), name) != students.end()) {
                return;
            }
        }
    
        std::vector<std::string> existing = roster_[grade_key];
    
        if (existing.empty()) {
            existing.reserve(7);
        }
        
        existing.emplace_back(name);

        std::sort(existing.begin(), existing.end());
    
        roster_[grade_key] = std::move(existing);
    }
}  // namespace grade_school
