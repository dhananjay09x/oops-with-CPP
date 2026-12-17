// Traverse a chain of nonowning node pointers
#include <cassert>
#include <iostream>

struct Node {
    int value;
    const Node* next;
};

int main() {
    Node tail{4, nullptr};
    Node head{6, &tail};
    int sum = 0;
    for (const Node* p = &head; p; p = p->next) {
        sum += p->value;
    }
    assert(sum == 10);
    std::cout << sum;
}
