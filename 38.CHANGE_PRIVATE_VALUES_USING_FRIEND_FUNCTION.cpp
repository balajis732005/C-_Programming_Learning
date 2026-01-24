#include<iostream>
using namespace std;
class now
{
private:
    int a;
public:
    now()
    {
        a=0;
    }
    void display()
    {
        cout<<"A : "<<a <<endl;
    }
    friend void setup(now &b,int c);
};
void setup(now &b,int c)
{
    b.a=c;
}
int main()
{
    now o;
    o.display();
    setup(o,100);
    o.display();
    return 0;
}
