#include <iostream>
using namespace std;

class Car {
private:
    int speed;

public:
    void setSpeed(int s) {
        speed = s;
    }

    int showSpeed() const {
        return speed;
    }
};

int main() {
    Car c;
    c.setSpeed(100);
    cout << c.showSpeed();
    return 0;
}
