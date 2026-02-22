#include <iostream>

using namespace std;

class bankaccount {
public:
    static float interestrate;
    static void changerate(float rate){interestrate = rate;}
    void showrate(){cout << "rate is: " << interestrate << endl;}
};

int main() {
    
    return 0;
}
