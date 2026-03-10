#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    // Setters
    void setAccountNumber(int acc) { accountNumber = acc; }
    void setAccountHolderName(string name) { accountHolderName = name; }
    void setBalance(double bal) { balance = bal; }

    // Getters
    int getAccountNumber() { return accountNumber; }
    string getAccountHolderName() { return accountHolderName; }
    double getBalance() { return balance; }

    void deposit(double amount) {
        balance += amount;
        cout << "Amount deposited successfully!\n";
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        } else {
            cout << "Insufficient balance!\n";
        }
    }

    void displayAccountDetails() {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nAccount Holder Name: " << accountHolderName;
        cout << "\nBalance: " << balance << endl;
    }
};

int main() {
    BankAccount acc;
    int choice;
    double amount;

    acc.setAccountNumber(101);
    acc.setAccountHolderName("Ritesh");
    acc.setBalance(5000);

    do {
        cout << "\n--- Bank Menu ---";
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Display Account Details";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            acc.deposit(amount);
            break;

        case 2:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            acc.withdraw(amount);
            break;

        case 3:
            acc.displayAccountDetails();
            break;

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!";
        }
    } while (choice != 4);

    return 0;
}