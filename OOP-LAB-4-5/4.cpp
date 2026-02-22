#include <iostream>
#include <string>
using namespace std;

class Engine{
    public:
    float horsepower;
};

class car{
    public:
    int model;
    Engine e1;

    void show(){
        cout<<"Model: "<<model<<endl<<"Engine: "<<e1.horsepower<<endl;
    }

};
int main(){
    car c1;
    c1.model=2026;
    c1.e1.horsepower=55.6;
    c1.show();
    return 0;
}