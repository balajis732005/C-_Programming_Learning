#include<iostream>
using namespace std;
//PROTECTED ACCESS SPECIFIERS IN C++
class A
{
//private:
protected:
    int a;
};
class B:public A
{
public:
    void input()
    {
        cout<<"Enter the number : ";
        cin>>a;
    }
    void display()
    {
        cout<<"A : "<<a<<endl;
    }
};
int main()
{
    B o;
    o.input();
    o.display();
    //o.a=10;
    return 0;
}
