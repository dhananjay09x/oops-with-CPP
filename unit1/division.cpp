// Return quotient and remainder through output parameters
#include <cassert>
#include <iostream>

bool divide(int n, int divisor, int& q, int& r) {
    if (divisor <= 0) return false;
    q = n / divisor;
    r = n % divisor;
    return true;
}

int main() {
    int q = 0, r = 0;
    bool ok = divide(17, 5, q, r);
    assert(ok && q == 3 && r == 2);
    assert(!divide(17, 0, q, r));
    std::cout << q << " remainder " << r;
}
