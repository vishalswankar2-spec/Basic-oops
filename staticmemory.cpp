#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    int age;
};

int main()//here we define object
{

    student s1,s2;//This is static memory allocation:

    s1.name = "Vishal";
    s1.age = 15;

    cout<<s1.name;
    cout<<s1.age;



}