#include<iostream>
using namespace std;


class student
{

  private://How a student look
  
  string name;
  int age;
  int roll;
  string grade;

  //Function Getter and setter
  //firt we used setter :

  public:

  void setname(string n)
  {

    name = n;

  }

  void setage(int a)
  {
    age = a;
  }

  void setroll(int r)
  {
    roll = r;
  }

  void setgrade(string g)
  {
    grade = g;
  }

  //Now we used Getter function to get private data access from class using function help

  void Getname()
  {
    cout<<name;
  }

  void Getage()
  {
    cout<<age;
  }

  void Getroll()
  {
    cout<<roll;
  }
  
  void Getgrade()
  {
    cout<<grade;
  }

};

int main()
{

    student s1,s2;

    //s1.name = "vishal";got error if used because we can't direct access the private data so that's why we used function
    s1.setname("vishal");
    s1.setage(21);
    s1.setroll(1542);
    s1.setgrade("A+");

    //cout<<s1.name;We can't direct access the s1.name we have to used function name Getter:

    s1.Getname();
    s1.Getage();
    s1.Getroll();
    s1.Getgrade();

    //so we can also do with s2;
    //if we want to take input from user so we have to used a temp memory and then pass the argument in it;

    string temp_name,temp_grade;
    int temp_age,temp_roll;

    cout<<"Enter your name , age , roll, grade:";
    cin>>temp_name>>temp_age>>temp_roll>>temp_grade;

    s2.setname(temp_name);
    s2.setage(temp_age);
    s2.setroll(temp_roll);
    s2.setgrade(temp_grade);

    s2.Getname();
    s2.Getage();
    s2.Getroll();
    s2.Getgrade();



}
