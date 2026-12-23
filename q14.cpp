#include <iostream>
using namespace std;
class Person {
public:
    string name;
};
class Student : public Person {
public:
    int roll;
};
class Sports {
public:
    int marks;
};
class Result : public Student, public Sports { 
public:
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll << endl;
        cout << "Sports Marks: " << marks;
    }
};
int main() {
    Result r;
    r.name = "Arjita";
    r.roll = 100;
    r.marks = 95;
    r.display();
    return 0;
}