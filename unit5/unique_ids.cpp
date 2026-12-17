// Remove duplicate registration numbers using a set
#include <cassert>
#include <iostream>
#include <set>

int main() {
    std::set<int> ids{8, 3, 8, 1};
    auto result = ids.insert(3);
    assert(!result.second && ids.size() == 3);
    for (int id : ids) std::cout << id << " ";
}
