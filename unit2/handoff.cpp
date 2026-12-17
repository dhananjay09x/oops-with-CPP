// Transfer exclusive ownership with move
#include <cassert>
#include <iostream>
#include <memory>
#include <utility>

struct Ticket {
    int seat = 12;
};

int main() {
    auto first = std::make_unique<Ticket>();
    auto second = std::move(first);
    assert(!first && second->seat == 12);
    std::cout << second->seat;
}
