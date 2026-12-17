// Restore hidden base overloads with a using declaration
#include <cassert>
#include <iostream>
#include <string>

struct Reader {
    int read(int n) const { return n; }
};

struct TextReader : Reader {
    using Reader::read;
    int read(const std::string& s) const { return std::stoi(s); }
};

int main() {
    TextReader reader;
    assert(reader.read(42) == reader.read("42"));
    std::cout << reader.read("123");
}
