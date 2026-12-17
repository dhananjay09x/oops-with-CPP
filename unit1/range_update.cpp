// Modify array elements with a reference loop
#include <cassert>
#include <iostream>

int main() {
    int marks[] = {45, 98, 100};
    for (auto& mark : marks) {
        mark += 5;
        if (mark > 100) mark = 100;
    }
    assert(marks[0] == 50 && marks[1] == 100);
    for (auto mark : marks) std::cout << mark << " ";
}
