#include<iostream>
using namespace std;
//MULTILEVEL HERITANCE IN C++
class grandfather
{
public:
    void house()
    {
        cout<<"3BHK HOUSE"<<endl;
    }
};
class father:public grandfather
{
public:
    void land()
    {
        cout<<"50ACRS LAND"<<endl;
    }
};
class son:public father
{
public:
    void car()
    {
        cout<<"AUDI CAR"<<endl;
    }
};
int main()
{
    son o;
    o.house();
    o.land();
    o.car();
    return 0;
}
