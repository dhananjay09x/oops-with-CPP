#include <cassert>
#include <iostream>
#include <string>

template<class T>
T larger(T a, T b) {
    return a < b ? b : a;
}

// For words, compare lengths instead of alphabetical order.
std::string larger(std::string a, std::string b) {
    return a.size() < b.size() ? b : a;
}

template<class Key, class Value>
class Entry {
    Key key;
    Value value;
public:
    Entry(Key k, Value v) : key(k), value(v) {}
    const Value& get() const { return value; }
    void print() const { std::cout << key << " = " << value << '\n'; }
};

int main() {
    Entry<std::string, int> score("Best score", larger(72, 86));
    assert(score.get() == 86);
    score.print();
    std::string first = "zoo", second = "apple";
    assert(larger(first, second) == second);
    assert(larger<std::string>(first, second) == first);
}
