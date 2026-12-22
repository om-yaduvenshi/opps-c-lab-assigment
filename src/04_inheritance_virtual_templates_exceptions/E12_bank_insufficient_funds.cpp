/*
ID: E12_bank_insufficient_funds
Source section: 04_inheritance_virtual_templates_exceptions / E12 Exception carrying data
Assignment: E12
Question: Write a class BankAccount whose withdraw() throws an
InsufficientFunds object holding the balance and the amount asked for. The
catch block prints both values and how much more is needed.
Sample input:
500 800 200
Expected output:
Withdrawal failed: balance = 500.00, amount = 800.00, need 300.00 more
Withdrew 200.00, balance = 300.00
Final balance = 300.00
(The three inputs are: starting balance, first withdrawal (fails), second
withdrawal (succeeds).)
*/
#include <exception>
#include <iomanip>
#include <iostream>

// The exception object carries data: the balance and the amount asked for.
class InsufficientFunds : public std::exception {
private:
    double balance;
    double amount;
public:
    InsufficientFunds(double balance, double amount)
        : balance(balance), amount(amount) {}

    double getBalance() const { return balance; }
    double getAmount() const { return amount; }
    double shortfall() const { return amount - balance; }

    const char *what() const noexcept override {
        return "Insufficient funds";
    }
};

class BankAccount {
private:
    double balance;
public:
    explicit BankAccount(double initial = 0.0) : balance(initial) {}

    void withdraw(double amount) {
        if (amount > balance) {
            // Throw a temporary InsufficientFunds object. The catch block
            // receives it by const reference, so no copy is needed.
            throw InsufficientFunds(balance, amount);
        }
        balance -= amount;
    }

    double getBalance() const { return balance; }
};

int main() {
    double initial, first, second;
    if (!(std::cin >> initial >> first >> second)) {
        return 0;
    }
    BankAccount account(initial);
    std::cout << std::fixed << std::setprecision(2);

    try {
        account.withdraw(first);
        std::cout << "Withdrew " << first << ", balance = "
                  << account.getBalance() << '\n';
    } catch (const InsufficientFunds &e) {
        // The exception is caught by reference so that its data is not sliced.
        std::cout << "Withdrawal failed: balance = " << e.getBalance()
                  << ", amount = " << e.getAmount()
                  << ", need " << e.shortfall() << " more\n";
    }

    // The account is unchanged after the failed withdrawal.
    account.withdraw(second);      // sample: 200 <= 500, so no exception
    std::cout << "Withdrew " << second << ", balance = "
              << account.getBalance() << '\n';
    std::cout << "Final balance = " << account.getBalance() << '\n';
    return 0;
}
