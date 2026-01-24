#include<iostream>
using namespace std;
class B;
class A
{
private:
    int a;
    friend B;
};
class B
{
public:
    void display()
    {
        A o;
        o.a=100;
        cout<<"A : "<<o.a<<endl;
    }
};
int main()
{
    B o;
    o.display();
    return 0;
}
