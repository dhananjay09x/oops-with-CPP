// Trace Euclid's recursive common divisor algorithm
#include <cassert>
#include <iostream>

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    assert(gcd(15, 0) == 15);
    assert(gcd(13, 7) == 1);
    std::cout << gcd(48, 18);
}
