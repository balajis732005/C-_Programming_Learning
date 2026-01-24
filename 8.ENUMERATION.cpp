#include<iostream>
using namespace std;
//ENUMERATION IN C++
enum gender{Male,Female};
int main()
{
    gender g=Male;
    switch(g)
    {
    case Male:
        cout<<"MALE GENDER";
        break;
    case Female:
        cout<<"FEMALE GENDER";
        break;
    default:
        cout<<"INVALID";
    }
    return 0;
}
