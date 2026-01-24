#include<iostream>
using namespace std;
float const pi=3.14;
class circle
{
private:
    float rad;
public:
    void input()
    {
        cout<<"Enter the radius : ";
        cin>>rad;
    }
    float area()
    {
        return pi*rad*rad;
    }
    float circum()
    {
        return 2*pi*rad;
    }
};
int main()
{
    circle o;
    o.input();
    cout<<"AREA OF CIRCLE : "<<o.area()<<endl;
    cout<<"CIRCUMFERENCE OF CIRCLE : "<<o.circum()<<endl;
    return 0;
}
