#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b = 0.0) {
        balance = b;
    }

    BankAccount operator+(const BankAccount& other) {
        BankAccount temp;
        temp.balance = balance + other.balance;
        return temp;
    }

    void showBalance() {
        cout << "Total Balance: " << balance << " BDT" << endl;
    }
};

int main() {
    BankAccount acc1(15500.50);
    BankAccount acc2(9450.25);
    BankAccount combinedAcc = acc1 + acc2;
    combinedAcc.showBalance();
    return 0;
}