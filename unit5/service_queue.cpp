// Process requests in arrival order
#include <cassert>
#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> jobs;
    jobs.push("print");
    jobs.push("scan");
    assert(jobs.front() == "print");
    while (!jobs.empty()) {
        std::cout << jobs.front() << '\n';
        jobs.pop();
    }
    assert(jobs.empty());
}
