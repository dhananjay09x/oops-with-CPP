#include <cassert>
#include <iostream>

class Box {
    int weight;
    static int live;
    friend Box combine(const Box&, const Box&);
    friend class Inspector;
public:
    explicit Box(int kg = 0) : weight(kg) { ++live; }
    Box(const Box& other) : Box(other.weight) {}
    ~Box() { --live; }
    static int count() { return live; }
    Box& pack(int kg) {
        weight += kg;
        return *this;
    }
};

int Box::live = 0;

Box combine(const Box& a, const Box& b) {
    return Box(a.weight + b.weight);
}

class Inspector {
public:
    static int read(const Box& box) { return box.weight; }
};

int main() {
    {
        Box boxes[2];
        boxes[0].pack(2).pack(3);
        boxes[1].pack(4);
        const Box shipment = combine(boxes[0], boxes[1]);
        Box copy(shipment);
        assert(Box::count() == 4);
        assert(Inspector::read(copy) == 9);
        std::cout << "Shipment: " << Inspector::read(shipment) << " kg\n";
    }
    assert(Box::count() == 0);
}
