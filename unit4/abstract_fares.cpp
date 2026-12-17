// Calculate fares through an abstract interface
#include <cassert>
#include <iostream>

struct Fare {
    virtual int cost(int km) const = 0;
    virtual ~Fare() = default;
};

struct Bus : Fare {
    int cost(int km) const override { return 5 + km; }
};

struct Taxi : Fare {
    int cost(int km) const override { return 20 + 3 * km; }
};

int main() {
    Bus bus;
    Taxi taxi;
    const Fare* options[] = {&bus, &taxi};
    assert(options[0]->cost(5) == 10);
    for (auto option : options) std::cout << option->cost(5) << " ";
}
