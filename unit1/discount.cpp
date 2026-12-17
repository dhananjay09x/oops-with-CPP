// Calculate prices with a default discount
#include <cassert>
#include <iostream>

int price(int amount, int percent = 10) {
    return amount - amount * percent / 100;
}

int main() {
    assert(price(200) == 180);
    assert(price(200, 0) == 200);
    std::cout << price(200, 25);
}
