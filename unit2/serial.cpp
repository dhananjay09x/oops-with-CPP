// Generate sequential student identifiers with static data
#include <cassert>
#include <iostream>

class Student {
    static int next;
public:
    const int id;
    Student() : id(++next) {}
    Student(const Student&) = delete;
};

int Student::next = 0;

int main() {
    Student group[3];
    assert(group[2].id == 3);
    for (const auto& s : group) std::cout << s.id << " ";
}
