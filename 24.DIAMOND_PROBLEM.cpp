#include<iostream>
using namespace std;
//DIAMOND PROBLEM IN C++
class A
{
public:
    //int a;
    A()
    {
        cout<<"Constructing A "<<endl;
    }
};
class B:public A
{
public:
    B()
    {
        cout<<"Constructing B "<<endl;
    }
};
class C:public A
{
public:
    C()
    {
        cout<<"Constructing C "<<endl;
    }
};
class D:public B,public C
{
public:
    D()
    {
        cout<<"Constructing D "<<endl;
    }
};
class E
{
public:
    int a;
    E()
    {
        cout<<"Constructing E "<<endl;
    }
};
class F:virtual public E
{
public:
    F()
    {
        cout<<"Constructing F "<<endl;
    }
};
class G:virtual public E
{
public:
    G()
    {
        cout<<"Constructing G "<<endl;
    }
};
class H:public F,public G
{
public:
    H()
    {
        cout<<"Constructing H "<<endl;
    }
};
int main()
{
    cout<<"WITHOUT VIRTUAL INHERITANCE : "<<endl;
    D o1;
    //o1.a=10;
    cout<<"WITH VIRTUAL INHERITANCE : "<<endl;
    H o2;
    o2.a=100;
    cout<<"A : "<<o2.a<<endl;
    return 0;
}
