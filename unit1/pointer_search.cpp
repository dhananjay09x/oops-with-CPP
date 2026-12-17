// Return a pointer to the first matching value
#include <cassert>
#include <iostream>
#include <array>

int* locate(std::array<int, 4>& data, int key) {
    for (auto& item : data) {
        if (item == key) return &item;
    }
    return nullptr;
}

int main() {
    std::array<int, 4> items{{2, 7, 7, 9}};
    assert(locate(items, 4) == nullptr);
    auto hit = locate(items, 7);
    assert(hit == &items[1]);
    std::cout << *hit;
}
