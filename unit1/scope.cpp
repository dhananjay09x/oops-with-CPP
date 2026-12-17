// Resolve a shadowed variable using global scope
#include <cassert>
#include <iostream>

int rate = 5;

int main() {
    int rate = 8;
    assert(::rate == 5);
    std::cout << "Local " << rate << ", global " << ::rate;
}
