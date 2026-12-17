#include <cassert>
#include <iostream>

class TemporaryMode {
    bool& flag;
    bool old;
public:
    explicit TemporaryMode(bool& f) : flag(f), old(f) { flag = true; }
    TemporaryMode(const TemporaryMode&) = delete;
    ~TemporaryMode() { flag = old; }
};

int main() {
    bool debug = false;
    {
        TemporaryMode mode(debug);
        assert(debug);
    }
    assert(!debug);
    std::cout << std::boolalpha << debug;
}
