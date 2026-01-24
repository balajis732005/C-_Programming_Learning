#include<iostream>
using namespace std;
//CONSTRUCTOR OVERLOADING IN C++
/*
A constructor in c++ is a special member function having a same name as that of its class.
which is used to initialize some valid values to the data members of an object.
It is executed automatically whenever an object of a class is created
*/
//CONSTRUCTOR OVERLOADING --> SAME CONSTRUCTOR NAME WITH DIFFERENT ARGUMENTS
class math
{
private:
    int a,b,c;
public:
    math()//DEFAULT CONSTRUCTOR
    {
        a=5;
        b=5;
    }
    math(int x,int y)//PARAMETERIZED CONSTRUCTOR
    {
        a=x;
        b=y;
    }
    math(math &x)//COPY CONSTRUCTOR
    {
        a=x.a;
        b=x.b;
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
    math o1;
    math o2(m,n);
    math o3(o2);//passing 'o2' object constructor to 'o3' object constructor
    o1.display();
    o2.display();
    o3.display();
    return 0;
}


