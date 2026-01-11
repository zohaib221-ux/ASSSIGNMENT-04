#include <iostream>
#include <stdexcept> 
using namespace std;
class BankAccount {
private:
    string name;
    double balance;
public: 
    // Constructor
    BankAccount(string n, double b) {
        cout << "Constructor called for BankAccount" << endl;
        if (b < 0) {
            throw invalid_argument("----Initial balance cannot be negative----");
        }
        name = n;
        balance = b;
        cout << "Account created successfully for " << name << endl;
    }
    // Withdraw function
    void withdraw(double amount) {
         if (amount <= 0) {
            throw invalid_argument("----Withdrawal amount must be > 0 ----");
        }
        if (amount > balance) {
            throw runtime_error("----Insufficient balance for withdrawal----");
        }
        balance = balance - amount;
        cout << "Withdrawal successful !\n Your Remaining balance is  " << balance << endl;
    }
    // Destructor
    ~BankAccount() {
        cout << "Destructor called for BankAccount of " << name << endl;
    }
};
int main() {
    BankAccount* account = nullptr;
    try {
        account = new BankAccount("Muhammad Zohaib", 1000);
        // withdrawal
        account->withdraw(1000);
    }
    catch (const exception& e) {
        cout << e.what() << endl;
    }
    // Safe cleanup
    delete account;
    cout << "Program continues normally after exception handling." << endl;
    return 0;
}
