#include<iostream>
using namespace std;
//CONSTRUCTOR IN C++
/*
A constructor in c++ is a special member function having a same name as that of its class.
which is used to initialize some valid values to the data members of an object.
It is executed automatically whenever an object of class is created.
*/
//PARAMETERIZED CONSTRUCTOR
//-->passing a parameter to constructor from object created in main() function
class math
{
private:
    int a,b,c;
public:
    math(int x,int y)//PARAMETERIZED CONSTRUCTOR NAME==CLASS NAME
    {
        a=x;
        b=y;
    }
    void display()
    {
        c=a*b;
        cout<<"MULTIPLY : "<<c<<endl;
    }
};
int main()
{
    int m,n;
    cout<<"Enter two numbers from main function : ";
    cin>>m>>n;
    math o(m,n);
    o.display();
    return 0;
}
