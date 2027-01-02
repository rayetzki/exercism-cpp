#include "grade_school.h"
#include <algorithm>

namespace grade_school {
    const std::map<int, std::vector<std::string>> school::roster() const {
        return roster_;
    }

    const std::vector<std::string> school::grade(int grade_key) const {
        static const std::vector<std::string> empty_grade;
        if (auto it = roster_.find(grade_key); it != roster_.end()) {
            return it->second;
        } else {
           return empty_grade;
        }
    }

    void school::add(std::string name, int grade_key) {
        for (const auto& [grade, students] : roster_) {
            if (std::binary_search(students.begin(), students.end(), name)) {
                return;
            }
        }
    
        auto& existing = roster_[grade_key];
    
        if (existing.empty()) {
            existing.reserve(7);
        }
        
        existing.emplace_back(std::move(name));

        std::sort(existing.begin(), existing.end());
    }
}  // namespace grade_school
