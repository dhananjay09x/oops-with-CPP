// Convert Celsius to Fahrenheit with an inline function
#include <cassert>
#include <iostream>

inline double fahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32;
}

int main() {
    assert(fahrenheit(-40) == -40);
    assert(fahrenheit(0) == 32);
    std::cout << fahrenheit(100);
}
