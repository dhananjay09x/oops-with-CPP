// Build a clock from an independent minute counter
#include <cassert>
#include <iostream>

class Minutes {
    int value = 0;
public:
    void tick() { value = (value + 1) % 60; }
    int read() const { return value; }
};

class Clock {
    Minutes dial;
    int hours = 0;
public:
    void advance() {
        dial.tick();
        if (dial.read() == 0) hours = (hours + 1) % 24;
    }
    int hour() const { return hours; }
};

int main() {
    Clock clock;
    for (int i = 0; i < 60; ++i) clock.advance();
    assert(clock.hour() == 1);
    std::cout << clock.hour();
}
