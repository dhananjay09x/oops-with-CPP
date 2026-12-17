// Order events by hour then minute
#include <cassert>
#include <iostream>
#include <tuple>

struct Event {
    int hour, minute;
    bool operator<(Event b) const {
        return std::tie(hour, minute) < std::tie(b.hour, b.minute);
    }
};

int main() {
    Event a{9, 50}, b{10, 0}, c{10, 5};
    assert(a < b && b < c && !(a < a));
    std::cout << std::boolalpha << (a < c);
}
