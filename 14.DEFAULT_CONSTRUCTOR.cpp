#include<iostream>
using namespace std;
//CONSTRUCTOR IN C++
/*
A constructor in c++ is a special member function having a same name as that of its class.
which is used to initialize some valid values to the data members of an object.
It is executed automatically whenever an object of class is created.
*/
//DEFAULT CONSTRUCTOR
class math
{
private:
    int a,b,c;
public:
    math()//CONSTRUCTOR NAME==CLASS NAME
    {
        a=5;
        b=5;
    }
    void input()
    {
        cout<<"Enter 2 numbers : ";
        cin>>a>>b;
    }
    void display()
    {
        c=a*b;
        cout<<"MULTIPLY : "<<c<<endl;
    }
}o,o1;
int main()
{
    o.input();
    o.display();
    o1.display();
    return 0;
}
