// Trace properties through three inheritance levels
#include <cassert>
#include <iostream>

struct Vehicle {
    int wheels = 2;
};

struct Bicycle : Vehicle {
    int gears = 6;
};

struct ElectricBike : Bicycle {
    int battery = 100;
};

int main() {
    ElectricBike bike;
    assert(bike.wheels == 2 && bike.gears == 6);
    std::cout << bike.battery;
}
