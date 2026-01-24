#include<iostream>
using namespace std;
//HIERARCHICAL INHERITANCE IN c++
class shape
{
public:
    float length,breadtht;
    float height,breadthr;
    float adj,opp,hy;
};
class triangle:public shape
{
public:
    void getsidesoftriangle()
    {
        cout<<"Enter the three sides of triangle(ADJ/OPP/HY) : ";
        cin>>adj>>opp>>hy;
    }
    void gettriangledetails()
    {
        cout<<"Enter the details of triangle : "<<endl;
        cout<<"\tEnter the height : ";
        cin>>length;
        cout<<"\tEnter the breadth : ";
        cin>>breadtht;
    }
    float areaoftriangle()
    {
        return (0.5*(length)*(breadtht));
    }
};
class rectangle:public shape
{
public:
    void getrectangledetails()
    {
        cout<<"Enter the details of rectangle : "<<endl;
        cout<<"\tEnter the height : ";
        cin>>height;
        cout<<"\tEnter the breadth : ";
        cin>>breadthr;
    }
    float areaofrectangle()
    {
        return (height*breadthr);
    }
};
class checktriangle:public triangle
{
public:
    void resultoftriangle()
    {
        cout<<"CHECKING TYPE OF TRIANGLE : "<<endl;
        if(adj==opp==hy)
        {
            cout<<"IT IS AN EQUALATERAL TRIANGLE"<<endl;
        }
        else if((adj==opp)||(adj==hy)||(opp==hy))
        {
            cout<<"IT IS AN ISOCELLAS TRIANGLE"<<endl;
        }
        else
        {
            cout<<"IT IS AN SCALEN TRIANGLE"<<endl;
        }
    }
};
class checkpythagoras:public triangle
{
public:
    void resultpfpythagoras()
    {
        cout<<"CHECKING PYTHAGORAS THEOREM IS VERIFIED OR NOT : "<<endl;
        if(((adj*adj)+(opp*opp))==(hy*hy))
        {
            cout<<"PYTHAGORAS THEOREM VERIFIERD"<<endl;
        }
        else
        {
            cout<<"DOESN'T VERIFY PYTHAGORAS THEOREM"<<endl;
        }
    }
};
class checkrectangle:public rectangle
{
public:
    void resultofrectangle()
    {
        cout<<"H : "<<height<<"\t"<<"B : "<<breadthr<<endl;
        cout<<"CHECKING WHEATHER IT IS SQUARE OR NOT : "<<endl;
        if(height==breadthr)
        {
            cout<<"IT IS SQUARE NOT A RECTANGLE"<<endl;
        }
        else
        {
            cout<<"IT IS RECTANGLE NOT A SQUARE"<<endl;
        }
    }
};
class transformsquare:public rectangle
{
public:
    void display()
    {
        cout<<"CHECKING WHAT VALUE TO TRANSFORM RECTANGLE TO SQUARE : "<<endl;
    }
    float rectangletosquare()
    {
        if(height>breadthr)
        {
            return (height-breadthr);
        }
        else if(breadthr>height)
        {
            return (breadthr-height);
        }
        else
        {
            return (breadthr-height);
        }
    }
};
int main()
{
    checktriangle ct;
    checkpythagoras cp;
    checkrectangle cr;
    transformsquare ts;
    ct.getsidesoftriangle();
    ct.gettriangledetails();
    cout<<"AREA OF TRIANGLE : "<<ct.areaoftriangle()<<endl;
    cr.getrectangledetails();
    cout<<"AREA OF RECTANGLE : "<<cr.areaofrectangle()<<endl;
    cout<<"DEATILS OF TRIANGLE : "<<endl;
    ct.resultoftriangle();
    cp.resultpfpythagoras();
    cout<<"DETAILS OF RECTANGLE : "<<endl;
    cr.resultofrectangle();
    ts.display();
    cout<<"VALUE TO ADD : "<<ts.rectangletosquare()<<endl;
    return 0;
}
