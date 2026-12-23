//Create a class Student containing rollNo, name, and CGPA. Provide overloaded constructors to create a student either with only rollNo and name, or with all three details. Create an instance method updateCGPA(double cgpa) that uses the this pointer to distinguish between the data member and parameter. Inside Student, create a nested class Address containing city and state, and provide a method to display the student's address. In main(), create an array of at least 5 Student objects, initialize them using different constructors, update selected students' CGPA, and display complete information.
//Concepts Covered: Constructor Overloading, Nested Class, Array of Objects, this Pointer
#include <iostream>
#include <string>
using namespace std;
class Student {
    int rollNo;
    string name;
    double cgpa;
public:
    Student(int rollNo, string name);
    Student(int rollNo, string name, double cgpa);
    void updateCGPA(double cgpa);
    class Address {
        string city;
        string state;
    public:
        Address(string city, string state);
        void displayAddress();
    };
    void displayStudentInfo();
};
int main() {
    Student students[5] = {
        Student(1, "Arjita", 3.9),
        Student(2, "Arj", 3.5),
        Student(3, "Bebo", 3.6),
        Student(4, "Dj", 3.8),
        Student(5, "Glossy", 3.7)
    };

    students[0].updateCGPA(3.2);
    students[2].updateCGPA(3.6);
    students[4].updateCGPA(3.9);

    for (int i = 0; i < 5; i++) {
        students[i].displayStudentInfo();
    }

    return 0;
}