// Count repeated words using a map
#include <cassert>
#include <iostream>
#include <map>
#include <string>
#include <sstream>

int main() {
    std::istringstream input("red blue red");
    std::map<std::string, int> counts;
    std::string word;
    while (input >> word) ++counts[word];
    assert(counts.at("red") == 2);
    for (const auto& entry : counts) {
        std::cout << entry.first << " " << entry.second << '\n';
    }
}
