#include<iostream>
using namespace std;
//HYBRID INHERITANCE(SIGLE+MULTIPLE) in C++
class grandfather
{
public:
    void house()
    {
        cout<<"3BHK HOUSE"<<endl;
    }
};
class father:public grandfather//sigle inheritance
{
public:
    void land()
    {
        cout<<"50ACRS LAND"<<endl;
    }
};
class mother
{
public:
    void gold()
    {
        cout<<"25GRAMS GOLD"<<endl;
    }
};
class son:public father,public mother//Multiple inheritance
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
    o.gold();
    o.car();
    return 0;
}
