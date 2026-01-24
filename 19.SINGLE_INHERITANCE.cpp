#include<iostream>
using namespace std;
//SINGLE INHERITANCE in C++
class father
{
public:
    void house()
    {
        cout<<"I HAVE 2BHK HOUSE"<<endl;
    }
};
class son:public father
{
public:
    void car()
    {
        cout<<"I HAVE OWN AUDI CAR"<<endl;
    }
};
int main()
{
    son o;
    o.house();
    o.car();
    return 0;
}
