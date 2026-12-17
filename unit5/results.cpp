#include <algorithm>
#include <cassert>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <utility>
#include <vector>

using Result = std::pair<std::string, int>;

struct HigherScore {
    bool operator()(const Result& a, const Result& b) const {
        if (a.second == b.second) return a.first < b.first;
        return a.second > b.second;
    }
};

int main() {
    std::queue<Result> pending;
    pending.push({"Ria", 75});
    pending.push({"Dev", 90});
    pending.push({"Ria", 95});

    std::map<std::string, int> best;
    std::set<int> scores;
    std::stack<Result> history;
    while (!pending.empty()) {
        auto attempt = pending.front();
        pending.pop();
        history.push(attempt);
        scores.insert(attempt.second);
        auto& mark = best[attempt.first]; // Scores start at zero.
        mark = std::max(mark, attempt.second);
    }

    std::vector<Result> ranking(best.begin(), best.end());
    std::sort(ranking.begin(), ranking.end(), HigherScore{});
    auto winner = std::find_if(ranking.begin(), ranking.end(),
        [](const Result& r) { return r.second >= 90; });
    assert(winner != ranking.end() && winner->first == "Ria");
    assert(history.top().second == 95 && scores.size() == 3);
    for (auto it = ranking.begin(); it != ranking.end(); ++it)
        std::cout << it->first << " " << it->second << '\n';
}
