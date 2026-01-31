/*
 Title: Malfred Week 7
 Topic: Classes and Objects (C++)
*/

#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    // Constructor
    Student(string n, int a) {
        name = n;
        age = a;
    }

    // Member function
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    // Destructor
    ~Student() {
        cout << "Student object destroyed" << endl;
    }
};

int main() {
    Student s1("Alfred", 20);
    s1.display();

    return 0;
}
