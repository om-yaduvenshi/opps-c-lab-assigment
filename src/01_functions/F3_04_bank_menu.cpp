/*
ID: F3_04_bank_menu
Source section: 01_functions / F3 Lab 3: Call by Reference
Assignment: F3.4
Question: Write void deposit(double &balance, double amt) and
bool withdraw(double &balance, double amt), driven by a menu.
Sample input:
1 500
2 200
2 1000
3
0
Expected output:
Deposited 500.00. Balance = 1000.00
Withdrew 200.00. Balance = 800.00
Withdrawal failed: not enough money. Balance = 800.00
Balance = 800.00
Bye.
(Each result is printed after a "Choice: " prompt; operations 1 and 2 also
print an "Amount: " prompt. The account starts at 500.00, so the deposit of
500.00 makes the balance 1000.00.)
*/
#include <iomanip>
#include <iostream>

// deposit() changes the caller's balance through the reference.
void deposit(double &balance, double amt) {
    balance += amt;
}

// withdraw() returns false when the balance is too small.
// A bool return value reports success; the reference carries the new balance.
bool withdraw(double &balance, double amt) {
    if (amt > balance) {
        return false;
    }
    balance -= amt;
    return true;
}

int main() {
    double balance = 500.0;        // starting balance
    std::cout << std::fixed << std::setprecision(2);
    int choice;
    while (true) {
        std::cout << "Bank Menu\n"
                  << "1. Deposit\n"
                  << "2. Withdraw\n"
                  << "3. Show balance\n"
                  << "0. Exit\n"
                  << "Choice: ";
        if (!(std::cin >> choice)) {
            break;
        }
        if (choice == 0) {
            std::cout << "Bye.\n";
            break;
        }
        if (choice == 1) {
            double amt;
            std::cout << "Amount: ";
            if (!(std::cin >> amt)) break;
            deposit(balance, amt);
            std::cout << "Deposited " << amt << ". Balance = " << balance << '\n';
        } else if (choice == 2) {
            double amt;
            std::cout << "Amount: ";
            if (!(std::cin >> amt)) break;
            if (withdraw(balance, amt)) {
                std::cout << "Withdrew " << amt << ". Balance = " << balance << '\n';
            } else {
                std::cout << "Withdrawal failed: not enough money. Balance = "
                          << balance << '\n';
            }
        } else if (choice == 3) {
            std::cout << "Balance = " << balance << '\n';
        } else {
            std::cout << "Invalid choice\n";
        }
    }
    return 0;
}
