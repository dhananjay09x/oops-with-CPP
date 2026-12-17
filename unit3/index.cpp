// Provide checked indexing for a row
#include <cassert>
#include <iostream>
#include <array>
#include <stdexcept>

class Row {
    std::array<int, 3> cells{};
public:
    int& operator[](std::size_t i) { return cells.at(i); }
};

int main() {
    Row row;
    row[1] = 7;
    assert(row[1] == 7);
    try {
        row[3] = 8;
        assert(false);
    } catch (const std::out_of_range&) {
        std::cout << "Invalid column";
    }
}
