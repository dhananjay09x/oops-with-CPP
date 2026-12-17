// Search different containers with one function template
#include <cassert>
#include <iostream>
#include <algorithm>
#include <vector>
#include <list>

template<class Container, class T>
bool contains(const Container& items, const T& key) {
    return std::find(items.begin(), items.end(), key) != items.end();
}

int main() {
    std::vector<int> numbers{3, 5, 7};
    std::list<char> letters{'a', 'b'};
    assert(!contains(numbers, 4));
    assert(contains(letters, 'a'));
    std::cout << std::boolalpha << contains(numbers, 7);
}
