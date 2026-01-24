#include<iostream>
//SINGLE VALUE MEMEBER INITIALIZER
using namespace std;
class value
{
private:
    int a;
public:
    value(int b):a(b){} // Single value initializer but in normal construct there is assigning process
    void display()
    {
        cout<<"A : "<<a<<endl;
    }
};
int main()
{
    value o(100);
    o.display();
    return 0;
}

