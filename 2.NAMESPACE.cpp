#include<iostream>
using namespace std;
namespace name1
{
    string name="RAM";
    int age=25;
}
namespace name2
{
    string name="RAM";
}
using namespace name1;
int main()
{
    int a;
    cout<<"Enter a number : ";
    cin>>a;
    cout<<"A VALUE : "<<a;
    std::cout<<"\nIF WE CAN'T USE NAMESPACE WE USE LIKE THIS - std::<command>";
    cout<<"\n"<<name1::name;
    cout<<"\n"<<name1::age;
    cout<<"\n"<<name2::name;
    cout<<"\n"<<age;
    return 0;
}
