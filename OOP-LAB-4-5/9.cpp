#include <iostream>
#include <string>
using namespace std;

class weapon {
public:
    string name;
    int damage;
    weapon(string n, int d) { name = n; damage = d; }
};

class player {
public:
    string name;
    int health;
    weapon w;
    static int activeplayers;

    // constructor using initializer list to create weapon directly
    player(string n, int h, string wn, int wd) : name(n), health(h), w(wn, wd) {
        activeplayers++;
    }

    ~player() { activeplayers--; }

    void showstatus() const {
        cout << "player: " << name
             << ", health: " << health
             << ", weapon: " << w.name
             << ", damage: " << w.damage << endl;
    }
};

int player::activeplayers = 0;

int main() {
    player p1("alice", 100, "sword", 25);
    player p2("bob", 120, "axe", 30);

    p1.showstatus();
    p2.showstatus();

    cout << "active players: " << player::activeplayers << endl;

    return 0;
}