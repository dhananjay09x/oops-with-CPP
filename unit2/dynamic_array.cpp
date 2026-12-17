// Allocate an array of objects with automatic cleanup
#include <cassert>
#include <iostream>
#include <memory>

struct Pixel {
    int brightness = 0;
};

int main() {
    auto pixels = std::make_unique<Pixel[]>(3);
    pixels[1].brightness = 255;
    assert(pixels[0].brightness == 0);
    std::cout << pixels[1].brightness;
}
