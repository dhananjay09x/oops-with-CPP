// Erase low scores using a captured threshold
#include <cassert>
#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> scores{50, 12, 80, 39};
    int pass = 40;
    auto end = std::remove_if(scores.begin(), scores.end(),
    [pass](int mark) { return mark < pass; });
    scores.erase(end, scores.end());
    assert(scores.size() == 2 && scores.back() == 80);
    for (int mark : scores) std::cout << mark << " ";
}
