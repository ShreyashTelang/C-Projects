#include <iostream>
using namespace std;

class BankAccount {
private:
    string name;
    int accountno;
    float balance;

public:
    // 1. Default Constructor
    BankAccount() {
        name = "Unnamed";
        accountno = 0;
        balance = 0.0;
        cout << "\nDefault account created." << endl;
    }

    // 2. Parameterized Constructor
    BankAccount(string accountholder, int accNo, double initialBalance) {
        name = accountholder;
        accountno = accNo;
        balance = initialBalance;
        cout << "\nAccount created for " << name << " with balance " << balance << endl;
    }

    // 3. Copy Constructor
    BankAccount(const BankAccount& other) {
        name = other.name;
        accountno = other.accountno;
        balance = other.balance;
        cout << "\nAccount copied for " << name << " with balance " << balance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << "\nAccount of " << name << " is being closed." << endl;
    }

    // Deposit method
    void deposit() {
        float amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;

        if (amount > 0) {
            balance += amount;
            cout << amount << " successfully deposited. Current balance: " << balance << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    // Withdraw method
    void withdraw() {
        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << amount << " successfully withdrawn. Current balance: " << balance << endl;
        } else {
            cout << "Invalid or insufficient funds." << endl;
        }
    }

    // Display account info
    void display() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Holder: " << name << endl;
        cout << "Account Number: " << accountno << endl;
        cout << "Account Balance: " << balance << endl;
    }

    // Check balance
    void checkBalance() {
        cout << name << "'s current balance is: " << balance << endl;
    }
};

int main() {
    int accNo, choice;
    string accountholder;
    float initialBalance;

    cout << "Enter account holder's name: ";
    cin >> accountholder;
    cout << "Enter " << accountholder << "'s account number: ";
    cin >> accNo;
    cout << "Enter initial balance: ";
    cin >> initialBalance;

    // Using parameterized constructor
    BankAccount* acc = new BankAccount(accountholder, accNo, initialBalance);

    // Demonstrate copy constructor
    BankAccount copiedAcc(*acc); // Copying account

    do {
        cout << "\n--- Bank Menu ---\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Display Account Info\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: acc->deposit(); break;
            case 2: acc->withdraw(); break;
            case 3: acc->checkBalance(); break;
            case 4: acc->display(); break;
            case 5: cout << "Thank You for using our services!" << endl; break;
            default: cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 5);

    delete acc; // Free memory

    return 0;
}
