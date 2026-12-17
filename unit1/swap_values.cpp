// Swap two measurements through references
#include <cassert>
#include <iostream>

void exchange(int& a, int& b) {
    int saved = a;
    a = b;
    b = saved;
}

int main() {
    int x = 3, y = 8;
    exchange(x, y);
    assert(x == 8 && y == 3);
    exchange(x, x);
    std::cout << x << " " << y;
}
