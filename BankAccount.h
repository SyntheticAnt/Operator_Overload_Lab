#ifndef BankAccount_H
#define BankAccount_H
#include <cstring>
#include <iostream>
using namespace std;

class BankAccount{
    private:
        int accountNumber;
        char* holderName;
        double balance;
public:
BankAccount();
BankAccount(int num, const char* name, double bal);
BankAccount(const BankAccount& other);
BankAccount& operator=(const BankAccount& other);
BankAccount& operator+=(double amount);
BankAccount& operator-=(double amount);

bool operator==(const BankAccount& other) const;
bool operator<(const BankAccount& other) const;
bool operator>(const BankAccount& other) const;

static void printAccount(const BankAccount& account);
static BankAccount createAccountFromInput();

};

#endif