#include <iostream>
using namespace std;

class BankAccount {
private:
    int balance; // private data member – can't be accessed directly

public:
    // Constructor
    BankAccount() {
        balance = 0;
    }

    // Public method to set balance
    void deposit(int amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Public method to get balance
    int getBalance() {
        return balance;
    }
};

int main() {
    BankAccount acc;

    // acc.balance = 500; // ❌ Error: 'balance' is private

    acc.deposit(1000);        // ✅ Accessing via public method
    cout << "Current Balance: " << acc.getBalance() << endl;

    return 0;
}
