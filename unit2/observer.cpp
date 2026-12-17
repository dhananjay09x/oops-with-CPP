// Detect expiration of shared objects with weak pointers
#include <cassert>
#include <iostream>
#include <memory>

int main() {
    std::weak_ptr<int> observer;
    {
        auto owner = std::make_shared<int>(42);
        observer = owner;
        if (auto value = observer.lock()) std::cout << *value;
    }
    assert(observer.expired());
}
