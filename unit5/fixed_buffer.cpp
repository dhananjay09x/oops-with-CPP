// Use a size parameter in a class template
#include <cassert>
#include <iostream>
#include <array>
#include <cstddef>

template<class T, std::size_t N>
class Buffer {
    std::array<T, N> data{};
public:
    void fill(T value) { data.fill(value); }
    T get(std::size_t i) const { return data.at(i); }
};

int main() {
    Buffer<char, 4> letters;
    letters.fill('A');
    assert(letters.get(3) == 'A');
    std::cout << letters.get(0);
}
