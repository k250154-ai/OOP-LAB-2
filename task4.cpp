#include <iostream>

using namespace std;

class BankAccount {
private:
    double balance = 0.0;

public:
    void deposit(double amount);
    void withdraw(double amount);
    void showBalance();
};

void BankAccount::deposit(double amount) {
    balance = balance + amount;
}

void BankAccount::withdraw(double amount) {
    if (balance >= amount) {
        balance = balance - amount;
    }
}

void BankAccount::showBalance() {
    cout << "Current Balance: " << balance << endl;
}

int main() {
    BankAccount account;

    account.deposit(1000.0);
    account.showBalance();

    account.withdraw(200.0);
    account.showBalance();

    return 0;
}
