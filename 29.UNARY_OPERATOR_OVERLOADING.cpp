#include<iostream>
using namespace std;
// UNARY OPERATOR OVERLOADING --> ++ , --
class container
{
private:
    int a;
public:
    container()
    {
        a=0;
    }
    container(int x)
    {
        a=x;
    }
    void display()
    {
        cout<<"A : "<<a<<endl;
    }
    void operator ++(int)
    {
        a++;
    }
    void operator ++()
    {
        ++a;
    }
};
int main()
{
    container o;
    o.display();
    o++;
    o.display();
    ++o;
    o.display();
    return 0;
}
