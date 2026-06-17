#include <iostream>
using namespace std;

int main() {
    string name;
    int accountNo;
    double balance = 0;
    int choice;
    double amount;

    cout << "===== BANK MANAGEMENT SYSTEM =====\n";
    cout << "Enter Account Holder Name: ";
    cin >> name;
    cout << "Enter Account Number: ";
    cin >> accountNo;

    do {
        cout << "\n1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter Deposit Amount: ";
                cin >> amount;
                balance += amount;
                cout << "Amount Deposited Successfully!\n";
                break;

            case 2:
                cout << "Enter Withdrawal Amount: ";
                cin >> amount;
                if(amount <= balance) {
                    balance -= amount;
                    cout << "Amount Withdrawn Successfully!\n";
                } else {
                    cout << "Insufficient Balance!\n";
                }
                break;

            case 3:
                cout << "Current Balance: " << balance << endl;
                break;

            case 4:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 4);

    return 0;
}
