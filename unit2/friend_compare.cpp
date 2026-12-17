// Compare private lap times using a friend function
#include <cassert>
#include <iostream>

class Lap {
    int seconds;
public:
    explicit Lap(int s) : seconds(s) {}
    friend bool faster(const Lap&, const Lap&);
};

bool faster(const Lap& a, const Lap& b) {
    return a.seconds < b.seconds;
}

int main() {
    const Lap a(45), b(48);
    assert(!faster(a, a));
    std::cout << std::boolalpha << faster(a, b);
}
