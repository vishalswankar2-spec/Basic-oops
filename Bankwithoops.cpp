#include<iostream>
using namespace std;

class Bank
{
    private:

    string Name;
    int account_no = 1;//because if i don't do that then it do garbage value.
    string Ifsc_code;
    string gender;
    int age;
    int mobile_no;

    public:

    //Two type of function we used 1)Setter and 2)Getter:

    int vsize(string n)
    {
        int count = 0;
        string copy = n;

        while (copy[count] != '\0')
        {
            count++;
        }
        return count;

    }

   

    void setname(string n)
    {
        if (vsize(n)==0)
        {
            return ;
        }
        
        Name = n;

    }

    void setac(int ac)
    {
       if (ac > 60)
       {
        cout<<"invilad";
        return;
       }
       
        account_no = ac;
        
    }

    //LIke that we can used more

    //we now use Getter function:

    //if we take function getter in voide then we direct used that in that case we cant do cout<< this thing.

    string Getname(int pin)
    {
        if (pin == 8582)
        {
             Name;
        }
        else
        {cout<<"invilad";}  
       return Name;
    }

    int Getac(int pass)
    {
        if (pass  == 1234)
        {
            return account_no;
        }
        else
        {
            return 0;
        }
        
        
        
    }



};


int main()
{

  Bank c1,c2;

  c1.setname("vishal");
  c1.setac(48);

  cout<<c1.Getname(8582);
  cout<<c1.Getac(1234);

}

