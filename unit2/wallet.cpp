// Protect a balance from invalid withdrawals
#include <cassert>
#include <iostream>

class Wallet {
    int balance = 100;
public:
    bool spend(int amount) {
        if (amount <= 0) return false;
        if (amount > balance) return false;
        balance -= amount;
        return true;
    }
    int remaining() const { return balance; }
};

int main() {
    Wallet w;
    w.spend(40);
    assert(!w.spend(70) && w.remaining() == 60);
    std::cout << w.remaining();
}
