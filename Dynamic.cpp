#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    int age;
    int roll;
    string Grade;
};

int main()
{
    student *s = new student;
    (*s).name = "Vishal";
     s-> age;// FIXED: Added '= 21' to actually store the data!
    (*s).roll = 4565;
    (*s).Grade = "A+";

    //Now how can we access this dynamic memory answer:

    cout<<s-> name<<endl;//this is a good method to access
    cout<<(*s).age;//we also can access by this method also
    cout<<endl<<s-> roll<<endl;
    cout<<(*s).Grade;

    
}

//#include <iostream>
// #include <string>
// using namespace std;

// class student
// {
// public:
//     string name;
//     int age;
//     int roll;
//     string Grade;
// };

// int main()
// {
//     // Allocating object dynamically in the Heap segment
//     student *s = new student;
    
//     // Assigning values using both valid syntax styles
//     (*s).name = "Vishal";
//     s->age = 21;          // FIXED: Added '= 21' to actually store the data!
//     (*s).roll = 4565;
//     (*s).Grade = "A+";

//     // Accessing and printing the dynamic object attributes
//     cout << "Name: " << s->name << endl;    // Arrow operator style (Highly Preferred)
//     cout << "Age: " << (*s).age << endl;   // Dereferenced dot style (Also Valid)
//     cout << "Roll: " << s->roll << endl;
//     cout << "Grade: " << (*s).Grade << endl;

//     // Clean up heap memory (Crucial exam practice for dynamic allocation!)
//     delete s; 
    
//     return 0;
// }