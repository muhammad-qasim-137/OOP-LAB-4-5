#include <iostream>
#include <string>
using namespace std;

class account{
public:
    string accountholder;
    float balance;
    static inline string bankname = "meezan";
    static inline float interestrate = 0.05;

    account(string n, float b){
        accountholder = n;
        balance = b;
    }

    void showbalance() const {
        cout << accountholder << " balance is: " << balance << endl;
    }

    void deposit(){
        float deposit;
        cout << "enter deposit amount: ";
        cin >> deposit;
        balance = balance + deposit;
    }
};

int main() {

    account a[3] = {
        account("qasim", 10000),
        account("ali", 15000),
        account("ahmed", 20000)
    };

    for(int i = 0; i < 3; i++){
        a[i].showbalance();
    }

    return 0;
}