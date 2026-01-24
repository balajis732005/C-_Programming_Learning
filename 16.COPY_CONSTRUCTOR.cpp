#include<iostream>
using namespace std;
//CONSTRUCTOR IN C++
/*
A constructor in c++ is a special member function having a same name as that of its class.
which is used to initialize some valid values to the data members of an object.
It is executed automatically whenever an object of class is created.
*/
//COPY CONSTRUCTOR
//-->copy one object constructor value address to another constructor object
class math
{
private:
    int a,b,c;
public:
    math(int x,int y)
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
    math o(m,n);
    o.display();
    math o1(o);//passing 'o' object constructor to 'o1' object constructor
    o1.display();
    return 0;
}

