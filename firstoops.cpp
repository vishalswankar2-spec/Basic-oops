#include<iostream>
using namespace std;

class student
{ 
    public:
    string name,grad;
    int age,roll;
};

int main()
{

    student s1,s2;
    s1.name = " Vishal";
    s2.age = 21;
    //string student::name' is private within this context

    cout<<s1.name;





}