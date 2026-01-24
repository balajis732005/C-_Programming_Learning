#include<iostream>
using namespace std;
//PRIVATE ACCESS SPECIFIERS - it can only accessed within the class
class student
{
private:
    string name;
    int age;
public:
    void input()
    {
        cout<<"Enter your name : ";
        getline(cin,name);
        fflush(stdin);
        cout<<"Enter your age : ";
        cin>>age;
    }
    void display()
    {
        cout<<"NAME : "<<name<<endl;
        cout<<"AGE : "<<age<<endl;
    }
}o;
int main()
{
    o.input();
    o.display();
    //cin>>name>>age
    return 0;
}
