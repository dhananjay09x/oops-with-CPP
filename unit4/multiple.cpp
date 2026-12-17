// Resolve conflicting names from two base classes
#include <cassert>
#include <iostream>

struct Camera {
    int zoom() const { return 4; }
};

struct Display {
    int zoom() const { return 2; }
};

struct Phone : Camera, Display {
    int combined() const {
        return Camera::zoom() * Display::zoom();
    }
};

int main() {
    Phone phone;
    assert(phone.combined() == 8);
    std::cout << phone.Camera::zoom();
}
