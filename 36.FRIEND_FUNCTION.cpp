#include<iostream>
using namespace std;
/*
  FRIEND FUNCTION --> Call the function outside the class without creating object
*/
class vanakam
{
private:
    int a,b;
public:
    friend void proccess();
};
void proccess()
{
    vanakam o;
    o.a=10;
    o.b=20;
    cout<<"A : "<<o.a<<endl;
    cout<<"B : "<<o.b<<endl;
    cout<<"SUM : "<<o.a+o.b<<endl;
}
int main()
{
    proccess(); // Calling the class function without creating a object
    return 0;
}
