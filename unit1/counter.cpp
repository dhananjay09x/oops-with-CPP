// Compare procedural and object based counters
#include <cassert>
#include <iostream>

void increment(int& value) {
    ++value;
}

class Counter {
    int value = 0;
public:
    void increment() { ++value; }
    int read() const { return value; }
};

int main() {
    int value = 0;
    Counter clicks;
    increment(value);
    clicks.increment();
    assert(value == clicks.read());
    std::cout << clicks.read();
}
