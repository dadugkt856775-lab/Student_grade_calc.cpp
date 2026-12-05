#include <iostream>
using namespace std;

int main() {
    int choice;
    float balance = 5000, amount;

    do {
        cout << "\n1. Check Balance";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Balance: Rs." << balance;
                break;

            case 2:
                cout << "Enter amount: ";
                cin >> amount;
                if(amount > 0)
                    balance += amount;
                else
                    cout << "Invalid amount";
                break;

            case 3:
                cout << "Enter amount: ";
                cin >> amount;
                if(amount > 0 && amount <= balance)
                    balance -= amount;
                else
                    cout << "Invalid amount or insufficient balance";
                break;

            case 4:
                cout << "Thank you!";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 4);

    return 0;
}
