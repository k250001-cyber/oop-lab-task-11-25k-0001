#include <iostream>
using namespace std;

class InsufficientFundsException {
public:
    const char* what() { return "Insufficient funds to complete withdrawal!"; }
};

class BankAccount {
    float balance;
public:
    BankAccount(float b) : balance(b) {}
    void withdraw(float amount) {
        if (amount > balance) throw InsufficientFundsException();
        balance -= amount;
        cout << "Withdrawal successful! New Balance: $" << balance << "\n";
    }
    void showBalance() { cout << "Current Balance: $" << balance << "\n"; }
};

int main() {
    BankAccount account(500);
    float amount;

    account.showBalance();
    cout << "Enter withdrawal amount: $";
    cin >> amount;

    try {
        account.withdraw(amount);
    } catch (InsufficientFundsException e) {
        cout << "Error: " << e.what() << "\n";
    }

    return 0;
}
