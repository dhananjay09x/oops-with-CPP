// Overload the call operator for linear functions
#include <cassert>
#include <iostream>

struct Line {
    int slope, intercept;
    int operator()(int x) const {
        return slope * x + intercept;
    }
};

int main() {
    Line f{3, 2};
    assert(f(0) == 2 && f(-1) == -1);
    std::cout << f(4);
}
