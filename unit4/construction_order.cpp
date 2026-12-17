// Record constructor and destructor order
#include <cassert>
#include <iostream>
#include <string>

std::string trace;

struct Base {
    Base() { trace += "B"; }
    ~Base() { trace += "b"; }
};

struct Derived : Base {
    Derived() { trace += "D"; }
    ~Derived() { trace += "d"; }
};

int main() {
    {
        Derived object;
        assert(trace == "BD");
    }
    assert(trace == "BDdb");
    std::cout << trace;
}
