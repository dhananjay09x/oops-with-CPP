// Extend a user with a student roll number
#include <cassert>
#include <iostream>
#include <string>

struct User {
    std::string name;
    explicit User(std::string n) : name(n) {}
};

struct Student : User {
    int roll;
    Student(std::string n, int r) : User(n), roll(r) {}
};

int main() {
    Student s("Anu", 21);
    assert(s.name == "Anu");
    std::cout << s.roll;
}
