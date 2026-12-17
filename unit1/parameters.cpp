#include <cassert>
#include <iostream>

// Only the reference and pointer versions change the caller's score.
void changeCopy(int score) {
    ++score;
    std::cout << "Local copy: " << score << '\n';
}

inline void award(int& score, int points = 1) {
    score += points;
}

void reset(int* score) {
    if (score) *score = 0;
}

int main() {
    int score = 10;
    changeCopy(score);
    assert(score == 10);
    int& alias = score;
    award(alias);
    award(score, 4);
    assert(score == 15);
    std::cout << "After awards: " << score << '\n';
    reset(&score);
    reset(nullptr);
    assert(score == 0);
}
