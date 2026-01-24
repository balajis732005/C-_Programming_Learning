#include<iostream>
using namespace std;
int expo(int num,int x)
{
    int c=0,res=1,i;
    while(num!=0)
    {
        num/=10;
        c++;
    }
    for(i=0;i<c;i++)
    {
        res*=x;
    }
    return res;
}
int main()
{
    int n,rem,dig,i,limit;
    cout<<"Enter the limit : ";
    cin>>limit;
    cout<<"ARMSTRONG NUMBERS UPTO "<<limit<<" TERMS : "<<endl;
    for(i=1;i<=limit;i++)
    {
        n=i;
        dig=0;
        while(n!=0)
        {
            rem=n%10;
            dig+=expo(i,rem);
            n/=10;
        }
        if(dig==i)
        {
            cout<<i<<endl;
        }
    }
    return 0;
}
