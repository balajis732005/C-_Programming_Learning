#include<iostream>
//MULTIPLE VALUE MEMEBER INITIALIZER
using namespace std;
class value
{
private:
    int a,b;
public:
    value(int x,int y):a(x),b(y){} // multiple value initializer but in normal construct there is assigning process
    void display()
    {
        cout<<"A : "<<a<<endl;
        cout<<"B : "<<b<<endl;
    }
};
int main()
{
    value o(100,200);
    o.display();
    return 0;
}


