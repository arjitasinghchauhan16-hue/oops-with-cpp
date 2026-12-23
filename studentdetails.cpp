#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rollno;
    int marks;
    void display(){
        cout<<"Name: "<<endl;
        cin>>name;
        cout<<"RollNo: "<<endl;
        cin>>rollno;
        cout<<"Marks: "<<endl;
        cin>>marks;
    }
};
int main(){
    Student s;
   s.display();
   return 0;

}