// Keep arrival order when priorities match
#include <cassert>
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <utility>

using Job = std::pair<int, std::string>;

struct Priority {
    bool operator()(const Job& a, const Job& b) const {
        return a.first > b.first;
    }
};

int main() {
    std::vector<Job> jobs{{1, "A"}, {2, "B"}, {1, "C"}};
    std::stable_sort(jobs.begin(), jobs.end(), Priority{});
    assert(jobs[1].second == "A");
    for (const auto& job : jobs) std::cout << job.second;
}
