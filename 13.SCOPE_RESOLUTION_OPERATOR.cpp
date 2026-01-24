#include<iostream>
using namespace std;
//SCOPE RESOLUTION OPERATOR (::)-used to declare function from outside of class and use that definition
//SYNTAX --> <return type> <class name> :: <function name>()
class student
{
private:
    string name;
    int m1,m2,m3;
    float avg;
public:
    void input()
    {
        cout<<"Enter your name : ";
        getline(cin,name);
        fflush(stdin);
        cout<<"Enter your 3 marks : ";
        cin>>m1>>m2>>m3;
    }
    void display();
}o;
void student::display()
{
    cout<<"NAME : "<<name<<endl;
    avg=(m1+m2+m3)/3;
    cout<<"AVERAGE : "<<avg<<endl;
}
int main()
{
   o.input();
   o.display();
   return 0;
}
