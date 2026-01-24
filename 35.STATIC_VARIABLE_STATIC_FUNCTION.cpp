#include<iostream>
using namespace std;
class student
{
private:
    static int x;
    string name;
    int age;
public:
    student(string a,int b)
    {
        x++;
        name=a;
        age=b;
    }
    void display()
    {
        cout<<"NAME : "<<name<<endl;
        cout<<"AGE : "<<age<<endl;
    }
    static int counting()
    {
        return x;
    }
};
int student::x=0; // static variable
int main()
{
    student s1("RAM",20);
    student s2("SAM",22);
    student s3("TOM",25);
    s1.display();
    s2.display();
    s3.display();
    cout<<"\nNO of students : "<<student::counting()<<endl;
    return 0;
}
