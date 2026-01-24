#include<iostream>
using namespace std;
//BSAE CLASS POINTER AND DERIVED CLASS OBJECT
class car // Base Class
{
public:
    void start()
    {
        cout<<"CAR STARTED !! "<<endl;
    }
};
class bmw:public car // Derived Class
{
public:
    void gear()
    {
        cout<<"SMART GEAR SYSTEM"<<endl;
    }
};
int main()
{
    bmw b;
    car *p;
    p=&b;
    p->start();
    //p->gear();
    return 0;
}
