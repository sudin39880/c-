#include <iostream>
#include <vector>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    string accountType;
    double balance;
    double minBalance;

public:
    // Constructor
    BankAccount(string name, int number, string type, double initialBalance)
        : accountHolder(name), accountNumber(number), accountType(type), balance(initialBalance) {
        minBalance = (accountType == "Savings") ? 500.0 : 1000.0;
        if (balance < minBalance) {
            cout << "Initial balance is below the required minimum. Setting balance to minimum." << endl;
            balance = minBalance;
        }
    }

    // Deposit function
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful. New balance: " << balance << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    // Withdraw function
    void withdraw(double amount) {
        if (amount > 0 && (balance - amount) >= minBalance) {
            balance -= amount;
            cout << "Withdrawal successful. New balance: " << balance << endl;
        } else {
            cout << "Insufficient balance or withdrawal amount exceeds limit." << endl;
        }
    }

    // Display account details
    void display() const {
        cout << "Account Holder: " << accountHolder << "\nAccount Number: " << accountNumber
             << "\nAccount Type: " << accountType << "\nBalance: " << balance << "\n" << endl;
    }

    // Get account number (for searching)
    int getAccountNumber() const {
        return accountNumber;
    }
};

int main() {
    vector<BankAccount> accounts;
    int choice;

    do {
        cout << "\nBank Account Management System" << endl;
        cout << "1. Add Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Display All Accounts" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            string name, type;
            int number;
            double initialBalance;
            cout << "Enter Account Holder Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Account Number: ";
            cin >> number;
            cout << "Enter Account Type (Savings/Current): ";
            cin >> type;
            cout << "Enter Initial Balance: ";
            cin >> initialBalance;
            accounts.emplace_back(name, number, type, initialBalance);
            cout << "Account added successfully!" << endl;
            break;
        }
        case 2: {
            int number;
            double amount;
            cout << "Enter Account Number: ";
            cin >> number;
            cout << "Enter Amount to Deposit: ";
            cin >> amount;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == number) {
                    acc.deposit(amount);
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Account not found!" << endl;
            }
            break;
        }
        case 3: {
            int number;
            double amount;
            cout << "Enter Account Number: ";
            cin >> number;
            cout << "Enter Amount to Withdraw: ";
            cin >> amount;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == number) {
                    acc.withdraw(amount);
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Account not found!" << endl;
            }
            break;
        }
        case 4:
            cout << "\nAll Accounts: " << endl;
            for (const auto &acc : accounts) {
                acc.display();
            }
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}

