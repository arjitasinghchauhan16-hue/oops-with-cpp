// A college wants to store student records at run time because the number of students is not known in advance. The program should create a dynamic array of Student objects, display every record, and identify the student with the highest marks using a pointer to an object.
// Problem Requirements
// 1.  Create a Student class with roll number, name, and marks.
// 2.  Provide methods to read and display student information.
// 3.  Ask the user for the number of students.
// 4.  Create a dynamic array of Student objects.
// 5.  Use a Student pointer to find the student with the highest marks.
// 6.  Release the dynamically allocated array before the program ends.

#include <iostream>
using namespace std;
class Student 
{
private:
    int rollNo;
    string name;
    float marks;
public:
    void read() 
    {
        cout<<"Enter Roll Number: ";
        cin>>rollNo;
        cout<<"Enter Name: ";
        cin>>name;
        cout << "Enter Marks: ";
        cin >> marks;
    }
    void display() 
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
    float getMarks() 
    {
        return marks;
    }
};
int main() 
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    Student* students = new Student[n];
    for (int i = 0; i < n; i++) 
    {
        cout << "Enter details of Student " << i + 1 << ":\n";
        students[i].read();
    }
    cout << "Student Records";
    for (int i = 0; i < n; i++) 
    {
        cout << "Student " << i + 1 << ":\n";
        students[i].display();
    }
    Student* highest = &students[0];
    for (int i = 1; i < n; i++) 
    {
        if (students[i].getMarks() > highest->getMarks()) {
            highest = &students[i];
        }
    }
    cout<<"Student with Highest Marks";
    highest->display();
    delete[] students;
    return 0;
}