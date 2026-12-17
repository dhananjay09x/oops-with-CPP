#include <cassert>
#include <iostream>
#include <string>

class Device {
protected:
    std::string name;
public:
    explicit Device(const std::string& id) : name(id) {
        std::cout << "Starting " << name << '\n';
    }
    virtual ~Device() { std::cout << "Stopping device\n"; }
};

class Printer : public Device {
public:
    explicit Printer(const std::string& id) : Device(id) {}
    void print() const { std::cout << name << " prints a page\n"; }
};

class Scanner {
public:
    void scan() const { std::cout << "Scanning page\n"; }
};

class Counter {
    int pages = 0;
public:
    void record() { ++pages; }
    int count() const { return pages; }
};

// A copier is both a printer and a scanner. It has a counter.
class Copier : public Printer, public Scanner {
    Counter counter;
public:
    Copier() : Printer("Lab copier") {}
    void copy() {
        scan();
        print();
        counter.record();
    }
    int copies() const { return counter.count(); }
    ~Copier() override {
        std::cout << counter.count() << " copies made\n";
    }
};

int main() {
    Copier machine;
    machine.copy();
    machine.copy();
    assert(machine.copies() == 2);
}
