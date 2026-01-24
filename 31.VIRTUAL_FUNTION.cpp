#include<iostream>
using namespace std;
//VIRTUAL FUCTION --> BASE CLASS POINTER AND DERIVED CLASS OBJECT BY USING FUNCTION OVERLOADING
//OPPOSITE TO THAT CONCEPT
class vaccine // BASE CLASS
{
public:
    virtual void putvaccine()
    {
        cout<<"VACCINATION"<<endl;
    }
};
class covaccine:public vaccine // DERIVED CLASS 1
{
public:
    void putvaccine()
    {
        cout<<"COVACCINE VACCINATION"<<endl;
    }
};
class covishield:public vaccine // DERIVED CLASS 2
{
public:
    void putvaccine()
    {
        cout<<"COVISHIELD VACCINATION"<<endl;
    }
};
int main()
{
    vaccine *p;
    covaccine a;
    covishield b;
    p=&a;
    p->putvaccine();
    p=&b;
    p->putvaccine();
    return 0;
}
