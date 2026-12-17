// Distinguish prefix and postfix increment
#include <cassert>
#include <iostream>

struct Step {
    int value = 0;
    Step& operator++() {
        ++value;
        return *this;
    }
    Step operator++(int) {
        Step old = *this;
        ++(*this);
        return old;
    }
};

int main() {
    Step s;
    auto previous = s++;
    auto current = ++s;
    assert(previous.value == 0 && current.value == 2);
    std::cout << s.value;
}
