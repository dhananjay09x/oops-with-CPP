// Check a downcast before accessing derived features
#include <cassert>
#include <iostream>

struct Device {
    virtual ~Device() = default;
};

struct Keyboard : Device {
    int keys = 88;
};

int keyCount(const Device& d) {
    auto keyboard = dynamic_cast<const Keyboard*>(&d);
    return keyboard ? keyboard->keys : 0;
}

int main() {
    Device device;
    Keyboard keyboard;
    assert(keyCount(device) == 0);
    std::cout << keyCount(keyboard);
}
