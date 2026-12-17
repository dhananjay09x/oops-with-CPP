// Reverse a string without changing the original
#include <cassert>
#include <iostream>
#include <string>
#include <algorithm>

std::string reversed(std::string text) {
    std::reverse(text.begin(), text.end());
    return text;
}

int main() {
    std::string word = "class";
    auto result = reversed(word);
    assert(word == "class" && result == "ssalc");
    std::cout << result;
}
