// Multiply a variable number of factors
#include <cassert>
#include <iostream>

int product() {
    return 1;
}

template<typename... Args>
int product(int value, Args... rest) {
    return value * product(rest...);
}

int main() {
    assert(product() == 1);
    assert(product(2, 0, 5) == 0);
    std::cout << product(2, 3, 4);
}
