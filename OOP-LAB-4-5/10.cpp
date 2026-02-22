#include <iostream>
#include <string>
using namespace std;

class Branch {
public:
    string branchName;
    string city;
};

class Account {
public:
    string accountHolder;
    float balance;
    Branch* branch;
    static string bankName;
    static float interestRate;

    Account(string name, float bal, Branch* b) {
        accountHolder = name;
        balance = bal;
        branch = b;
    }

    void showBalance() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        cout << "Branch: " << branch->branchName << ", " << branch->city << endl;
        cout << "Bank: " << bankName << ", Interest Rate: " << interestRate << "%" << endl;
        cout << "---------------------" << endl;
    }

    static void updateInterestRate(float rate) {
        interestRate = rate;
    }
};

string Account::bankName = "ABC Bank";
float Account::interestRate = 5.0;

int main() {
    Branch b1 = {"Main Branch", "Karachi"};
    Branch b2 = {"City Branch", "Lahore"};

    Account accounts[3] = {
        Account("Ali", 1000, &b1),
        Account("Sara", 2000, &b2),
        Account("Omar", 1500, &b1)
    };

    for(int i = 0; i < 3; i++)
        accounts[i].showBalance();

    Account::updateInterestRate(6.5);

    cout << "\nAfter Interest Rate Update:\n";
    for(int i = 0; i < 3; i++)
        accounts[i].showBalance();

    return 0;
}
