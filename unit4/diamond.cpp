// Share a virtual base across two inheritance paths
#include <cassert>
#include <iostream>

struct Person {
    int id = 0;
};

struct Learner : virtual Person {};
struct Tutor : virtual Person {};
struct Assistant : Learner, Tutor {};

int main() {
    Assistant a;
    a.Learner::id = 7;
    assert(a.Tutor::id == 7);
    std::cout << a.id;
}
