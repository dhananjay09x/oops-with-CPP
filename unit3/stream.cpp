// Format coordinates with stream insertion
#include <cassert>
#include <iostream>
#include <sstream>

struct Point {
    int x, y;
};

std::ostream& operator<<(std::ostream& out, Point p) {
    return out << "(" << p.x << ", " << p.y << ")";
}

int main() {
    std::ostringstream buffer;
    buffer << Point{2, 3};
    assert(buffer.str() == "(2, 3)");
    std::cout << buffer.str();
}
