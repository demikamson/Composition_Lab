#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include "Transaction.h"
#include <vector>
using namespace std;



class BankAccount {
private:
    string accountNumber;
    string accountHolderName;
protected:
    double balance;
    vector <Transaction> transactionHistory;

public:
    // Constructors
    BankAccount();
    BankAccount(string accNum, string name, double bal);
    BankAccount(const BankAccount& other); // Copy Constructor
    virtual ~BankAccount(); // Destructor

    // Accessors (Getters)
    string getAccountNumber() const;
    string getAccountHolderName() const;
    double getBalance() const;

    // Mutators (Setters)
    void setAccountHolderName(string name);
    void deposit(double amount);
     virtual void withdraw(double amount);

    // Operator Overloads
    BankAccount& operator=(const BankAccount& other);
    BankAccount& operator+=(double amount);
    BankAccount& operator-=(double amount);
    bool operator==(const BankAccount& other) const;
    bool operator<(const BankAccount& other) const;
    bool operator>(const BankAccount& other) const;

    // Static Helper Methods
    static void printAccount(const BankAccount& account);
    static BankAccount createAccountFromInput();

    void printHistory() const;
};
#endif // BANKACCOUNT_H