// Verify independent copies of a notebook
#include <cassert>
#include <iostream>
#include <vector>

struct Notebook {
    std::vector<int> pages;
    Notebook() = default;
    Notebook(const Notebook& source) : pages(source.pages) {}
};

int main() {
    Notebook a;
    a.pages.push_back(8);
    Notebook b(a);
    b.pages[0] = 9;
    assert(a.pages[0] == 8);
    std::cout << b.pages[0];
}
