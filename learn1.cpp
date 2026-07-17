#include<iostream>
using namespace std;

// int main()
// {

//      string name, grad;
//      int age, roll;

//      cin>>name>>grad>>age>>roll;
//      cout<<name<<grad<<age<<roll;

//       string name1, grad1;
//      int age1, roll1;

//      cin>>name1>>grad1>>age1>>roll1;
//      cout<<name1<<grad1<<age1<<roll1;//so on for more student.

// }

// This is second method of storing student data;
// int main()
// {

//     string name[2],grad[2];
//     int age[2],roll[2];

//     for (int i = 0; i < 2; i++)
//     {
//         cin>>name[i]>>grad[i]>>age[i]>>roll[i];
//     }
    
//       for (int i = 0; i < 2; i++)
//     {
//         cout<<name[i]<<grad[i]<<age[i]<<roll[i];
//     }
    

// }

//from function we also can do:

// Changed return type from void to string so cout can print the result
// string fun(string n, string g, int a, int roll) 
// {
//     // Removed the duplicate declarations that caused errors
//     string result = "Name: " + n + ", Grade: " + g + ", Age: " + to_string(a) + ", Roll: " + to_string(roll);
    
//     return result; 
// }

// int main() 
// {
//     string name, grad;
//     int age, roll;

//     cout << "Enter Name, Grade, Age, and Roll Number:\n";
//     cin >> name >> grad >> age >> roll;

//     // This will now run flawlessly because fun() returns a string
//     cout << fun(name, grad, age, roll) << endl;

//     return 0;
// }

//or we can do in funcation array:

string fun(string name[2],string grad[2],int age[2],int roll[2])
{
     string result[2];
    for (int i = 0; i <2;i++)
    {
       result[i] = "Name:"+ name[i] + ",grad: "+grad[i] + "age: "+ to_string(age[i]) + "roll: "+ to_string(roll[i]);
    }
    for (int i = 0; i < 2; i++)
    {
       return result[i];
    }
    
}

int main() 
{
    string name[2], grad[2];
    int age[2], roll[2];

    cout << "Enter Name, Grade, Age, and Roll Number:\n";
    for (int i = 0; i < 2; i++)
    {
        /* code */
        cin >> name[i] >> grad[i] >> age[i] >> roll[i];
    }
    
    

    // This will now run flawlessly because fun() returns a string
    cout << fun(name, grad, age, roll) << endl;
    cout << fun(name, grad, age, roll) << endl;

    return 0;
}

//as you can see for storing a data we have to creat again and agin the same variable name : so for that we creat OOPs where we only creat a student details ones and
//again and again be can used the same structure in it: