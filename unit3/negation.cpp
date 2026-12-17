// Reverse a displacement using unary minus
#include <cassert>
#include <iostream>

struct Offset {
    int dx, dy;
    Offset operator-() const { return {-dx, -dy}; }
};

int main() {
    Offset move{7, -2};
    Offset undo = -move;
    assert(move.dx + undo.dx == 0 && undo.dy == 2);
    std::cout << undo.dx << " " << undo.dy;
}
