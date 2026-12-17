// Overload area for squares and rectangles
#include <cassert>
#include <iostream>

int area(int side) {
    return side * side;
}

int area(int width, int height) {
    return width * height;
}

int main() {
    assert(area(5) == area(5, 5));
    std::cout << area(3, 7);
}
