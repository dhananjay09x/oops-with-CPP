#include <cassert>
#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};

class Rectangle : public Shape {
    int width, height;
public:
    Rectangle(int w, int h) : width(w), height(h) {}
    double area() const override { return width * height; }
};

class Triangle : public Shape {
    int base, height;
public:
    Triangle(int b, int h) : base(b), height(h) {}
    double area() const override { return base * height / 2.0; }
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Rectangle>(4, 3));
    shapes.push_back(std::make_unique<Triangle>(3, 5));
    double total = 0;
    for (const auto& shape : shapes) {
        total += shape->area();
    }
    assert(total == 19.5);
    std::cout << "Combined area: " << total << '\n';
}
