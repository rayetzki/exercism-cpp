#pragma once
#include <vector>
#include <map>
#include <string>

namespace grade_school {    
    class school {
        private:
            std::map<int, std::vector<std::string>> roster_;
        public:
            const std::map<int, std::vector<std::string>> roster() const;
            const std::vector<std::string> grade(int grade_key) const;
            void add(std::string name, int grade_key);
    };

}  // namespace grade_school
