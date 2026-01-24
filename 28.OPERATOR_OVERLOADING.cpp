#include<iostream>
using namespace std;
/*
   OPERATOR OVERLOADING:
      1.Same operator will do different operation.
         Ex-->ADDITION OF COMPLEX NUMBERS
*/
class Complex
{
private:
    int real,img;
public:
    Complex()
    {
        real=0;
        img=0;
    }
    Complex(int r,int i)
    {
        real=r;
        img=i;
    }
    void display()
    {
        cout<<real<<" + "<<img<<"i"<<endl;
    }
    Complex/*c1*/ operator +(Complex c/*c2*/) //OPERATOR OVERLOADING
    {
        Complex temp;
        temp.real=real/*c1*/+c.real/*c2*/;
        temp.img=img/*c1*/+c.img/*c2*/;
        return temp/*c3*/;
    }
};
int main()
{
    Complex c1(5,2); // 5+2i
    Complex c2(2,5); // 2+5i
    Complex c3;
    c3=c1+c2;  // 7+7i
    c3.display();
    return 0;
}
