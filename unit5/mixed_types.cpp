// Deduce a mixed type template result
#include <cassert>
#include <iostream>
#include <type_traits>

template<class A, class B>
auto multiply(A a, B b) -> decltype(a * b) {
    return a * b;
}

int main() {
    auto result = multiply(3, 2.5);
    static_assert(std::is_same<decltype(result), double>::value, "Expected double");
    assert(result == 7.5);
    std::cout << result;
}
