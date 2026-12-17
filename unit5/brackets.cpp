// Validate balanced parentheses using a stack
#include <cassert>
#include <iostream>
#include <stack>
#include <string>

bool balanced(const std::string& text) {
    std::stack<char> open;
    for (char c : text) {
        if (c == '(') open.push(c);
        if (c == ')') {
            if (open.empty()) return false;
            open.pop();
        }
    }
    return open.empty();
}

int main() {
    assert(!balanced(")("));
    assert(!balanced("(()"));
    std::cout << std::boolalpha << balanced("(a+(b))");
}
