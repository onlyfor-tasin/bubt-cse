#include <bits/stdc++.h>
using namespace std;

/* 6. Bank Account Withdrawal System
A banking application allows customers to withdraw money from their accounts.
Design a class named BankAccount with a data member representing the account balance and a function named
withdraw(). Throw invalid_argument if the withdrawal amount is zero or negative. Throw runtime_error
if the requested amount exceeds the available balance. Handle these exceptions using separate catch blocks and
include a catch-all handler. */

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount <= 0)
            throw invalid_argument("Withdrawal amount must be positive.");

        if (amount > balance)
            throw runtime_error("Insufficient balance.");

        balance -= amount;

        cout << "Withdrawal successful!" << endl;
        cout << "Remaining balance: " << balance << endl;
    }
};

int main() {
  
    double balance, amount;

    cout << "Enter account balance: " << endl;
    cin >> balance;

    cout << "Enter withdrawal amount: " << endl;
    cin >> amount;

    BankAccount account(balance);

    try {
        account.withdraw(amount);
    }
    catch (invalid_argument &e) {
      
    cout << "Invalid Argument: " << e.what() << endl;
    }
    catch (runtime_error &e) {
      
    cout << "Runtime Error: " << e.what() << endl;
    }
    catch (...) {
      
    cout << "Unknown exception occurred." << endl;
    }

    return 0;
}
