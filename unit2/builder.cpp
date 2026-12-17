// Chain member calls using the this pointer
#include <cassert>
#include <iostream>
#include <string>

class Label {
    std::string text;
public:
    Label& append(const std::string& part) {
        text += part;
        return *this;
    }
    const std::string& read() const { return text; }
};

int main() {
    Label tag;
    tag.append("Unit ").append("2");
    assert(tag.read() == "Unit 2");
    std::cout << tag.read();
}
