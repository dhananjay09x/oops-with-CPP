// Represent a route with nested coordinates
#include <cassert>
#include <iostream>

struct Route {
    struct Point {
        int x, y;
    };
    Point start, end;
    int rise() const { return end.y - start.y; }
};

int main() {
    Route::Point home{1, 4};
    Route trip{home, {5, 10}};
    assert(trip.rise() == 6);
    std::cout << trip.rise();
}
