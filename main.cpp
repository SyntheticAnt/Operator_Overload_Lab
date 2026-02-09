#include "BankAccount.h"

int main() {
    BankAccount account = BankAccount::createAccountFromInput();

    int tab;
    double amount;

    do {
        cout<< "\n1. Deposit\n2. Withdraw\n3. Display Account\n4. Exit\nEnter your choice: ";
        cin >> tab;

        if (tab == 1) {
            cout << "Enter amount to deposit: ";
            cin >> amount;
            account += amount;
        }
        else if (tab == 2) {
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            account -= amount;
        }
        else if (tab == 3) {
            BankAccount::printAccount(account);
        }
    } while (tab != 4);
    return 0;
}