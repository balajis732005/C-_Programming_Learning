#include<iostream>
using namespace std;
/*
  VIRTUAL FUNCTION --> Redefine a function from base to derived classes.
  PURE VIRTUAL FUCTION --> In base class , the value of virtual function is Zero.
  ABSTRACT CLASS --> A Class contain atleast one pure virtual function is called ABSTRACT CLASS.
*/
class bike // Base class
{
public:
    /*virtual void start()
    {
        cout<<"BIKE STARTED"<<endl;
    }*/
    virtual void start()=0;
};
class pulsar:public bike // derived class
{
public:
    void start()
    {
        cout<<"PULSAR BIKE STARTED"<<endl;
    }
};
int main()
{
    bike *p;
    pulsar a;
    p=&a;
    p->start();
    return 0;
}
