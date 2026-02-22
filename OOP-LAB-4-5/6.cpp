#include <iostream>
#include <string>

using namespace std;

class player{
	public:
		string name;
		static int totalplayers;
		player(string n) {name = n; totalplayers = totalplayers + 1;}
		~player(){totalplayers = totalplayers - 1;};

static void showPlayers(){cout << "total number of players are: " << totalplayers << endl;}
};

int player::totalplayers = 0;

int main() {
	player p1("qasim");
	player p2("qasim");
	p1.showPlayers();
    return 0;
}