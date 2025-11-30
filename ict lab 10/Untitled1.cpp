#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int roll;

    void printDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    Student s1, s2;

    s1.name = "Ali";
    s1.roll = 1;

    s2.name = "Sara";
    s2.roll = 2;

    cout << "Student 1 Details:" << endl;
    s1.printDetails();

    cout << "\nStudent 2 Details:" << endl;
    s2.printDetails();

    return 0;
}

