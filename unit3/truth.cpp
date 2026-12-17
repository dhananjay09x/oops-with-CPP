// Convert a result explicitly to bool
#include <cassert>
#include <iostream>

struct Result {
    int errorCode;
    explicit operator bool() const { return errorCode == 0; }
};

int main() {
    Result success{0}, failure{1};
    assert(!failure);
    if (success) std::cout << "Completed";
}
