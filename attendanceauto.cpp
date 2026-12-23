// write a c++ program to store the attendance of six students in a vector, use range based for loop with auto to display 
// all the attendance percentage and count how many students have attendance more than 75%

#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<double>attendance ={80.5,70.0,90.0,60.5,85.0,75.0};
    int count = 0;
    for(auto value:attendance)
    {
        cout<<value<<"%"<<endl;
        if(value>75.0)
        {
            count++;
        }
    }
    cout<<"Number of students with attendance more than 75%: " <<count<<endl;
}
