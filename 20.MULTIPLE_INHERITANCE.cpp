#include<iostream>
using namespace std;
//MULTIPLE INHERITANCE in C++
class father
{
public:
    int a;
    void fishing()
    {
        cout<<"Learn Fishing"<<endl;
    }
};
class mother
{
public:
    int b;
    void cooking()
    {
        cout<<"Learn Cooking"<<endl;
    }
};
class son:public father,public mother
{
public:
    void coding()
    {
        cout<<"Learn Coding"<<endl;
    }
    void display()
    {
        cout<<"Enter no of programming languages you know : ";
        cin>>a;
        cout<<"Enter no of programming languages you have to learn : ";
        cin>>b;
        cout<<"No of programming languages know : "<<a<<endl;
        cout<<"No of programming languages to learn : "<<b<<endl;
    }
};
int main()
{
    son o;
    o.fishing();
    o.cooking();
    o.coding();
    o.display();
    return 0;
}
