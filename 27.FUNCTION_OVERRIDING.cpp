#include<iostream>
using namespace std;
/*
  FUNCTION OVERRIDING :
     1.Redefine the variables from base class to inherited class.
     2.LIKE FUNCTION OVERLOADING,the function name is also same.
*/
class base
{
protected:
    int a,b;
public:
    void add()
    {
        cout<<"Enter 2 numbers : ";
        cin>>a>>b;
        cout<<"SUM : "<<a+b<<endl;
    }
};
class derived:public base
{
private:
    int c;
public:
    void add() // FUNCTION OVERRIDING
    {
        cout<<"Enter 3 numbers : ";
        cin>>a>>b>>c;
        cout<<"SUM : "<<a+b+c<<endl;
    }
};
int main()
{
    base b;
    derived d;
    b.add();
    d.add();
    return 0;
}
