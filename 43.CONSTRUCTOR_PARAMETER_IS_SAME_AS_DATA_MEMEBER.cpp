#include<iostream>
using namespace std;
//Constructor parameter is same as data memeber --> solve by using member initializer
class student
{
private:
    string name;
    int age;
public:
    student(string name,int age):name(name),age(age) // METHOD -1
    {
        //METHOD - 2
        //this->name=name;
        //this->age=age;
        cout<<"NAME : "<<name<<endl;
        cout<<"AGE : "<<age<<endl;
    }
};
int main()
{
    student o("BALAJI",19);
    return 0;
}
