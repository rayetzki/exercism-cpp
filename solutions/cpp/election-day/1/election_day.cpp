#include <string>
#include <algorithm>
#include <vector>

namespace election {

// The election result struct is already created for you:

struct ElectionResult {
    // Name of the candidate
    std::string name{};
    // Number of votes the candidate has
    int votes{};
};

int vote_count(ElectionResult& result) {
    return result.votes;
}

void increment_vote_count(ElectionResult& result, int votes) {
    result.votes += votes;
}

ElectionResult& determine_result(std::vector<ElectionResult>& final_count) {
    auto winner = std::max_element(
        final_count.begin(),
        final_count.end(),
        [](const ElectionResult& a, const ElectionResult& b) {
            return a.votes < b.votes;
        }
    );

    winner->name = "President " + winner->name;

    return *winner;
}
    
}  // namespace election
