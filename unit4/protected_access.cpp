// Expose protected state through a controlled operation
#include <cassert>
#include <iostream>

class Meter {
protected:
    int reading = 0;
};

class WaterMeter : public Meter {
public:
    void record(int litres) {
        if (litres > 0) reading += litres;
    }
    int total() const { return reading; }
};

int main() {
    WaterMeter m;
    m.record(12);
    m.record(-2);
    assert(m.total() == 12);
    std::cout << m.total();
}
