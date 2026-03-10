#include <iostream>
#include <vector>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    double balance;

public:

    BankAccount(int accNo, string accName, double bal) {
        accountNumber = accNo;
        name = accName;
        balance = bal;
    }

    int getAccountNumber() {
        return accountNumber;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposit successful\n";
    }

    void withdraw(double amount) {
        if(amount > balance) {
            cout << "Insufficient balance\n";
        }
        else {
            balance -= amount;
            cout << "Withdrawal successful\n";
        }
    }

    void display() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
        cout << "------------------------\n";
    }
};

int main() {

    vector<BankAccount> accounts;
    int choice;

    while(true) {

        cout << "\n====== BANK MANAGEMENT SYSTEM ======\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Search Account\n";
        cout << "5. Display All Accounts\n";
        cout << "6. Delete Account\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1) {

            int accNo;
            string name;
            double balance;

            cout << "Enter Account Number: ";
            cin >> accNo;

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Initial Balance: ";
            cin >> balance;

            accounts.push_back(BankAccount(accNo, name, balance));

            cout << "Account created successfully\n";
        }

        else if(choice == 2) {

            int accNo;
            double amount;

            cout << "Enter Account Number: ";
            cin >> accNo;

            cout << "Enter amount to deposit: ";
            cin >> amount;

            bool found = false;

            for(auto &acc : accounts) {
                if(acc.getAccountNumber() == accNo) {
                    acc.deposit(amount);
                    found = true;
                }
            }

            if(!found)
                cout << "Account not found\n";
        }

        else if(choice == 3) {

            int accNo;
            double amount;

            cout << "Enter Account Number: ";
            cin >> accNo;

            cout << "Enter withdrawal amount: ";
            cin >> amount;

            bool found = false;

            for(auto &acc : accounts) {
                if(acc.getAccountNumber() == accNo) {
                    acc.withdraw(amount);
                    found = true;
                }
            }

            if(!found)
                cout << "Account not found\n";
        }

        else if(choice == 4) {

            int accNo;

            cout << "Enter Account Number to search: ";
            cin >> accNo;

            bool found = false;

            for(auto &acc : accounts) {
                if(acc.getAccountNumber() == accNo) {
                    acc.display();
                    found = true;
                }
            }

            if(!found)
                cout << "Account not found\n";
        }

        else if(choice == 5) {

            if(accounts.empty()) {
                cout << "No accounts available\n";
            }

            for(auto &acc : accounts) {
                acc.display();
            }
        }

        else if(choice == 6) {

            int accNo;
            cout << "Enter Account Number to delete: ";
            cin >> accNo;

            bool found = false;

            for(int i = 0; i < accounts.size(); i++) {

                if(accounts[i].getAccountNumber() == accNo) {

                    accounts.erase(accounts.begin() + i);

                    cout << "Account deleted successfully\n";
                    found = true;
                    break;
                }
            }

            if(!found)
                cout << "Account not found\n";
        }

        else if(choice == 7) {

            cout << "Thank you for using the system\n";
            break;
        }

        else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}
