#include <cassert>
#include <iostream>
#include <vector>

int total() { return 0; }

// Each call consumes one argument until the empty overload is reached.
template<class... Rest>
int total(int first, Rest... rest) {
    return first + total(rest...);
}

class Cart {
    std::vector<int> prices;
public:
    void add(int price) { prices.push_back(price); }
    int sum() const;
};

int Cart::sum() const {
    int result = 0;
    for (auto price : prices) result += price;
    return result;
}

int main() {
    Cart cart;
    assert(cart.sum() == 0);
    for (auto price : {12, 18, 30}) cart.add(price);
    assert(cart.sum() == total(12, 18, 30));
    std::cout << "Cart total: " << cart.sum() << '\n';
}
