#include<iostream>
using namespace std;
/*
    1.SAVINGS ACCOUNT (2% interest is given to user in their withdrawal)
    2.CURRENT ACCOUNt (Only to companies)

    OPERATIONS TO PERFORM :
       1.ACCOUNT CREATION
       2.DEPOSIT
       3.WITHDRAW
       4.BALANCE
       5.FULL DEATILS
*/
class newaccount
{
private:
    string name;
    long long int mobile;
    string atype;
public:
    void create()
    {
        cout<<"Enter your details to create new account : "<<endl;
        cout<<"\tEnter your name : ";
        cin>>name;
        cout<<"\tEnter your mobile number : ";
        cin>>mobile;
        cout<<"\tEnter your account type : ";
        cin>>atype;
        cout<<"\nYOUR ACCOUNT NUMBER IS SENT AS MESSAGE TO YOUR MOBILE NUMBER!!!!\n"<<endl;
    }
};
class account
{
private:
    string name;
    long long int accno;
    string atype;
public:
    void getdetails()
    {
        cout<<"Enter your name : ";
        cin>>name;
        cout<<"Enter your account number : ";
        cin>>accno;
        cout<<"Enter your account type : ";
        cin>>atype;
    }
    void show()
    {
        cout<<"\nDEATILS : "<<endl;
        cout<<"\tNAME : "<<name<<endl;
        cout<<"\tACCOUNT NUMBER : "<<accno<<endl;
        cout<<"\tACCOUNT TYPE : "<<atype<<endl;
    }
};
class current:public account
{
private:
    int balance=0,depo,with;
public:
    void c_deposit()
    {
        cout<<"Enter the amount to deposit : ";
        cin>>depo;
        balance+=depo;
        cout<<"\nAfter Deposit the balance is : "<<balance<<endl;
    }
    void c_withdraw()
    {
        cout<<"Enter the amount to withdraw : ";
        cin>>with;
        if(with>balance)
        {
            cout<<"\nYour withdraw amount is greater than of your balance\n"<<endl;
        }
        else
        {
            balance-=with;
            cout<<"\nAfter the withdraw the balance is : "<<balance<<endl<<"\n";
        }
    }
    void c_balance()
    {
        cout<<"\n\tBALANCE AMOUNT : "<<balance<<endl<<"\n";
    }
};
class savings:public account
{
private:
    int balance=0,depo,with;
public:
    void s_deposit()
    {
        cout<<"FOR SAVINGS ACCOUNT , WE GIVE 2% INTEREST ON YOUR DEPOSITE TO YOU :"<<endl;
        cout<<"Enter the amount to deposit : ";
        cin>>depo;
        balance+=depo;
        depo=depo*0.02;
        balance+=depo;
        cout<<"\nAfter Deposit the balance is : "<<balance<<endl<<"\n";
    }
    void s_withdraw()
    {
        cout<<"Enter the amount to withdraw : ";
        cin>>with;
        if(with>balance)
        {
            cout<<"\nYour withdraw amount is greater than of your balance\n"<<endl;
        }
        else
        {
            balance-=with;
            cout<<"\nAfter the withdraw the balance is : "<<balance<<endl<<"\n";
        }
    }
    void s_balance()
    {
        cout<<"\n\tBALANCE AMOUNT : "<<balance<<endl<<"\n";
    }
};
int main()
{
    newaccount n;
    current c;
    savings s;
    int choice;
    char t;
    while(1)
    {
        cout<<"CHOICES FOR YOU : "<<endl;
        cout<<"1.)NEW ACCOUNT CFREATION"<<endl;
        cout<<"2.)DEPOSIT"<<endl;
        cout<<"3.)WITHDRAW"<<endl;
        cout<<"4.)BALANCE"<<endl;
        cout<<"5.)FULL DEATILS"<<endl;
        cout<<"6.)EXIT"<<endl;
        cout<<"Enter your choice : ";
        cin>>choice;
        cout<<"Enter your account type(SAVINGS - S/CUURENT - C) : ";
        cin>>t;
        if(t=='C')
        {
            switch(choice)
            {
            case 1:
                n.create();
                break;
            case 2:
                c.getdetails();
                c.c_deposit();
                break;
            case 3:
                c.getdetails();
                c.c_withdraw();
                break;
            case 4:
                c.getdetails();
                c.c_balance();
                break;
            case 5:
                c.getdetails();
                c.show();
                c.c_balance();
                break;
            case 6:
                goto finish;
                break;
            default:
                cout<<"INVALID CHOICE : ";
            }
        }
        else if(t=='S')
        {
            switch(choice)
            {
            case 1:
                n.create();
                break;
            case 2:
                s.getdetails();
                s.s_deposit();
                break;
            case 3:
                s.getdetails();
                s.s_withdraw();
                break;
            case 4:
                s.getdetails();
                s.s_balance();
                break;
            case 5:
                s.getdetails();
                s.show();
                s.s_balance();
                break;
            case 6:
                goto finish;
                break;
            default:
                cout<<"INVALID CHOICE : ";
            }
        }
    }
finish:
    cout<<"\nTHANKS FOR BANKING !!! \n"<<endl;
    return 0;
}
