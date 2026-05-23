#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class Account {
public:
    Account(std::string owner, double balance = 0.0) : owner_(std::move(owner)), balance_(balance) {}
    void deposit(double a) { balance_ += a; }
    bool withdraw(double a) { if (a > balance_) return false; balance_ -= a; return true; }
    double balance() const { return balance_; }
    std::string owner() const { return owner_; }
private:
    std::string owner_;
    double balance_;
};

int main() {
    std::vector<Account> bank;
    bank.emplace_back("John", 1000.0);
    bank.emplace_back("Sara", 1500.5);
    bank.emplace_back("Lee", 200.25);

    for (auto& a : bank) a.deposit(100);
    bank[0].withdraw(50);

    std::cout << "Accounts:\n";
    for (const auto& a : bank) std::cout << a.owner() << ": " << a.balance() << '\n';

    return 0;
}
