#include<iostream>
using namespace std;
//Initialize base class constructor object by derived class constructor using member initializer
class base
{
private:
    int x;
public:
    base(int a):x(a)
    {
        cout<<"VALUE OF BASE X : "<<x<<endl;
    }
} ;
class derived:public base
{
private:
    int y;
public:
    derived(int a,int b):base(a),y(b)
    {
        cout<<"VALUE OF DERIVED Y : "<<y<<endl;
    }
};
int main()
{
    derived o(100,200);
    return 0;
}
