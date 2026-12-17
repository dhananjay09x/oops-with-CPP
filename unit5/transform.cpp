// Transform readings and compute their sum
#include <cassert>
#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>
#include <iterator>

int main() {
    std::vector<int> readings{1, 2, 3};
    std::vector<int> squares;
    std::transform(readings.begin(), readings.end(), std::back_inserter(squares),
    [](int n) { return n * n; });
    int sum = std::accumulate(squares.begin(), squares.end(), 0);
    assert(sum == 14);
    std::cout << sum;
}
