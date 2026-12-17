// Verify derived cleanup through a base pointer
#include <cassert>
#include <iostream>
#include <memory>

struct Resource {
    virtual ~Resource() = default;
};

struct Session : Resource {
    bool& closed;
    explicit Session(bool& flag) : closed(flag) {}
    ~Session() override { closed = true; }
};

int main() {
    bool closed = false;
    {
        std::unique_ptr<Resource> p = std::make_unique<Session>(closed);
        assert(!closed);
    }
    assert(closed);
    std::cout << std::boolalpha << closed;
}
