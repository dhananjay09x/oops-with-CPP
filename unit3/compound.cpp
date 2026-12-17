// Accumulate distances with compound assignment
#include <cassert>
#include <iostream>

struct Distance {
    int metres;
    Distance& operator+=(Distance other) {
        metres += other.metres;
        return *this;
    }
};

int main() {
    Distance trip{0};
    (trip += Distance{30}) += Distance{12};
    assert(trip.metres == 42);
    std::cout << trip.metres;
}
