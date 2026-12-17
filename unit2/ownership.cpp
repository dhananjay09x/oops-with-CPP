#include <utility>
#include <cassert>
#include <iostream>
#include <memory>
#include <string>

class Playlist {
    struct Node {
        std::string title;
        std::unique_ptr<Node> next;
        explicit Node(const std::string& name) : title(name) {}
    };
    std::unique_ptr<Node> head;
public:
    void prepend(const std::string& title) {
        auto node = std::make_unique<Node>(title);
        node->next = std::move(head);
        head = std::move(node);
    }

    int print() const {
        int count = 0;
        // This pointer observes nodes without taking ownership.
        for (const Node* p = head.get(); p != nullptr; p = p->next.get()) {
            std::cout << ++count << ". " << p->title << '\n';
        }
        return count;
    }
};

int main() {
    auto owner = std::make_shared<Playlist>();
    auto listener = owner;
    owner->prepend("Evening");
    owner->prepend("Morning");
    owner.reset();
    assert(listener.use_count() == 1);
    int tracks = listener->print();
    assert(tracks == 2);
}
