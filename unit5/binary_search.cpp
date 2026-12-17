// Find insertion positions in a sorted vector
#include <cassert>
#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    std::vector<int> values{1, 4, 9};
    auto pos = std::lower_bound(values.begin(), values.end(), 5);
    values.insert(pos, 5);
    assert(std::is_sorted(values.begin(), values.end()));
    assert(std::binary_search(values.begin(), values.end(), 5));
    std::cout << values[2];
}
