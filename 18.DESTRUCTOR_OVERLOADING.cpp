#include<iostream>
using namespace std;
//DESTRUCTOR AND DESTRUCTOR OVERLOADING IN C++
/*
Destructor is an instance member function which is invoked automatically, whenever an object is going to destroy
means.,a destructor is a last function that is going to be called before an object is destroyed.
*/
/*
--->It is used to clear memory after execution but this can be automatically done by compiler.
so,It is not compulsory.
It can be given in class name as SYNTAX - ~<name>()
*/
class math
{
private:
    int a,b,c;
public:
    math()
    {
        a=5;
        b=5;
    }
    ~math()
    {
        cout<<"THE MEMORY HAS DESTROYED BY DESTRUCTOR !!!!"<<endl;
    }
    void display()
    {
        c=a+b;
        cout<<"TOT : "<<c<<endl;
    }
}o;
int main()
{
    o.display();
    return 0;
}
