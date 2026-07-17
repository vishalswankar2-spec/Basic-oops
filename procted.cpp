#include<iostream>
using namespace std;

class student
{

    private:
    string name, grade;
    int age,roll;

    public:

    int size(string n)
    {
        int count = 0;
        string copy = name;
        while (copy[count] != '\0')
        {
            count++;
        }
        return count;
        

    }


   void setname(string n)
   {

    if (n.size() == 0)
    {
        cout<<"Invilad:";
        return;
    }
    name = n;
   }

   void setage(int a)
   {
    if (a < 0 || a > 100)
    {
        cout<<"Invilad:";
        return;
    }
    
   }

   void setroll(int r)
   {

    roll = r;

   }

   void setgrade(string g)
   {
    grade = g;
   }

   //now we used Getterfunction:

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

   void Getgrade(int pin)
   {
    if(pin == 1234)
    {
        cout<<grade;
    }
    return;
   }

};

int main()
{

    student s;

    s.setname("v");
    s.Getname();
    s.setgrade("A+");
    s.Getgrade(1234);

}