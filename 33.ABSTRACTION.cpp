#include<iostream>
using namespace std;
/*
  ABSTARCTION --> Showing the neccessary data and hiding the other data is called ABSTRACTION.
                  It can be done by using virtual function
*/
class bank
{
public:
    virtual void debit_credit()=0;
    virtual void loan()=0;
};
class HDFC:public bank
{
public:
    void debit_credit()
    {
        cout<<"HDFC BANK DEBIT AND CREDIT"<<endl;
    }
    void loan()
    {
        cout<<"HDFC BANK LOAN"<<endl;
    }
};
class TMB:public bank
{
public:
    void debit_credit()
    {
        cout<<"TMB BANK DEBIT AND CREDIT"<<endl;
    }
    void loan()
    {
        cout<<"TMB BANK LOAN"<<endl;
    }
};
int main()
{
    bank *p;
    HDFC a;
    TMB b;
    p=&a;
    p->debit_credit();
    p->loan();
       // When calling HDFC BANK , we hiding the TMB BANK
    p=&b;
    p->debit_credit();
    p->loan();
       // When calling TMB BANK , we hiding the HDFC BANK
    return 0;
}
