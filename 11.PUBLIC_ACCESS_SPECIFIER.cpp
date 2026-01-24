#include<iostream>
using namespace std;
class student
{
public:
    string name;
    int age;
    void display()
    {
        cout<<"NAME : "<<name<<endl;
        cout<<"AGE : "<<age<<endl;
    }
}o;
int main()
{
    cout<<"Enter your name : ";
    getline(cin,o.name);
    fflush(stdin);
    cout<<"Enter your age : ";
    cin>>o.age;
    o.display();
    return 0;
}
