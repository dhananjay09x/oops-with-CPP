// Compare time values with equality operators
#include <cassert>
#include <iostream>

struct Time {
    int hour, minute;
    bool operator==(Time b) const {
        return hour == b.hour && minute == b.minute;
    }
    bool operator!=(Time b) const { return !(*this == b); }
};

int main() {
    Time a{8, 30}, b{8, 31};
    assert(a == a && a != b);
    std::cout << std::boolalpha << (a == b);
}
