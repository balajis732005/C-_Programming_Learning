#include<iostream>
using namespace std;
/*
  Getter and Setter Function -> Used to access private variables of the class in outside of the class
  'This' keyword -> It refers the variable in the class
*/
class student
{
private:
    string name;
    int age;
public:
    student(string a,int b)
    {
        name=a;
        age=b;
    }
    void display()
    {
        cout<<"NAME : "<<name<<endl;
        cout<<"AGE : "<<age<<endl;
    }
    string getname()
    {
        return this->name;
    }
    void setname(string n)
    {
        this->name=n;
    }
};
int main()
{
    student o("RAM",19);
    o.display();
    cout<<"BEFORE USING SETTER THE NAME : "<<o.getname()<<endl;
    o.setname("SAM");
    o.display();
    cout<<"AFTER USING SETTER THE NAME : "<<o.getname()<<endl;
    return 0;
}
