#include <iostream>
#include <string>

using namespace std;

class department {
public:
    string name;
    string code;

    department(string n, string c) {
        name = n;
        code = c;
    }
};

class student {
public:
    string name;
    int age;
    department dept;

    student(string n, int a, string dname, string dcode)
        : dept(dname, dcode) {
        name = n;
        age = a;
    }

    void display() {
        cout << "student name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "department name: " << dept.name << endl;
        cout << "department code: " << dept.code << endl;
        cout << endl;
    }
};

int main() {

    student s[3] = {
        student("ali", 20, "computer science", "cs101"),
        student("ahmed", 21, "electrical engineering", "ee102"),
        student("sara", 19, "business administration", "ba103")
    };

    for (int i = 0; i < 3; i++) {
        s[i].display();
    }

    return 0;
}