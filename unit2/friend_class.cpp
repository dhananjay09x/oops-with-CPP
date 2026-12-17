// Read private sensor data through a diagnostic class
#include <cassert>
#include <iostream>

class Sensor {
    int raw = 315;
    friend class Diagnostic;
};

struct Diagnostic {
    double degrees(const Sensor& s) const {
        return s.raw / 10.0;
    }
};

int main() {
    const Sensor sensor;
    Diagnostic test;
    assert(test.degrees(sensor) == 31.5);
    std::cout << test.degrees(sensor);
}
