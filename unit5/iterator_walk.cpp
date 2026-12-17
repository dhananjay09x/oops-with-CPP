// Contrast bidirectional and random access iterators
#include <cassert>
#include <iostream>
#include <list>
#include <vector>
#include <iterator>

int main() {
    std::list<int> values{4, 6, 8};
    auto last = values.end();
    --last;
    std::vector<int> copy(values.begin(), values.end());
    assert(*(copy.begin() + 2) == *last);
    for (auto it = values.rbegin(); it != values.rend(); ++it) {
        std::cout << *it << " ";
    }
}
