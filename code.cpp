#include <iostream>
using namespace std;

class BankAccount{
    private:
    int accountNumber;
    string accountHolderName;
    double balance;

    public:
    BankAccount(int an, string ahn, double b){
        accountNumber = an;
        accountHolderName = ahn;
        balance = b;
    }

    void deposit(double amount){
        if (amount > o){
        balance += amount;
        cout << "Deposit successfully" << endl;
    } else {
       cout << "Invalid amount" << endl;
    }
}

    void withdraw(double amount){
        if (amount < 0){
        cout << "Invalid amount" << endl;
    } else if (amount <= balance) {
        balance -= amount;
        cout << "Withdraw successfully" << endl;
    } else {
        cout << "Not enough money" << endl;
    }
}  

    double getBalance(){
        return balance;
    }

    void displayAccountInfo(){
        cout << "Account Number: " << accountNumber  << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl; 
    }

    class SavingsAccount : public BankAccount{
        private:
        int interestRate;

        public: 
        SavingsAccount(int an, string ahn, double b, int ir) : BankAccount (an, ahn, b){
            interestRate = ir;
        }

    void calculateInterest(){
        double interest = (getBalance() * interestRate) / 100;
        cout << "Interest: " << interst << endl;
    }
}
 
    class CheckingAccount : public BankAccount{
        private:
        double overdraftLimit;
        
        public:
        CheckingAccount(int an, string ahn, double b, double odl) : BankAccount (int an, string ahn, double b){
        overdraftLimit = odl;
    }
}

    void checkOverdraft(){
        if (withdraw > overdraftlimit){
            cout << "Exeeded" << endl;
        } else {
            cout << "Not exceeded" << endl;
        }
    }

class FixedDepositAccount : public BankAccount{
    private:
    int term;

    public:
    FixedDipositAccount(int an, string ahn, double b, int t) : BankAccount (int an, string ahn, double b){
        term = t;
    }
    
    void calculateInterest(){
        }
    } 
};

    // Don't know how after it.
