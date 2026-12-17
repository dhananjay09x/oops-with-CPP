// Compare virtual calls after copying and referencing
#include <cassert>
#include <iostream>

struct Base {
    virtual int level() const { return 1; }
    virtual ~Base() = default;
};

struct Advanced : Base {
    int level() const override { return 2; }
};

int main() {
    Advanced item;
    Base copy = item;
    const Base& ref = item;
    assert(copy.level() == 1 && ref.level() == 2);
    std::cout << ref.level();
}
