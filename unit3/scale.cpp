// Support scalar multiplication on either side
#include <cassert>
#include <iostream>

struct Vector {
    int x, y;
    Vector operator*(int n) const { return {x * n, y * n}; }
    friend Vector operator*(int n, Vector v) { return v * n; }
};

int main() {
    Vector v{3, 4};
    auto a = 2 * v;
    auto b = v * 2;
    assert(a.x == b.x && a.y == b.y);
    std::cout << a.x << " " << a.y;
}
