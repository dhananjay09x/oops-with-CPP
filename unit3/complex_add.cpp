// Add complex numbers using a member operator
#include <cassert>
#include <iostream>

struct Complex {
    int real, imag;
    Complex operator+(Complex b) const {
        return {real + b.real, imag + b.imag};
    }
};

int main() {
    Complex a{3, 4}, b{2, -4};
    auto c = a + b;
    assert(c.real == 5 && c.imag == 0);
    std::cout << c.real;
}
