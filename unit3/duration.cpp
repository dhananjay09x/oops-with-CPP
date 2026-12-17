#include <cassert>
#include <iostream>

class Duration {
    int minutes;
public:
    Duration() : Duration(0) {}
    explicit Duration(int value) : minutes(value) {}
    Duration(int hours, int mins) : Duration(hours * 60 + mins) {}

    explicit operator int() const { return minutes; }
    Duration operator-() const { return Duration(-minutes); }

    friend Duration operator+(Duration a, Duration b) {
        return Duration(a.minutes + b.minutes);
    }
};

void show(int minutes) {
    std::cout << minutes << " minutes\n";
}

void show(Duration time) {
    show(static_cast<int>(time));
}

int main() {
    Duration lesson(1, 15);
    Duration breakTime(10);
    auto study = lesson + (-breakTime);
    assert(static_cast<int>(study) == 65);
    assert(static_cast<int>(Duration()) == 0);
    show(study);
}
