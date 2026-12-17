// Delegate square and default constructors to a rectangle
#include <cassert>
#include <iostream>

class Tile {
    int width, height;
public:
    Tile(int w, int h) : width(w), height(h) {}
    explicit Tile(int side) : Tile(side, side) {}
    Tile() : Tile(1) {}
    int area() const { return width * height; }
};

int main() {
    assert(Tile().area() == 1);
    assert(Tile(4).area() == 16);
    std::cout << Tile(3, 5).area();
}
