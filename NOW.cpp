#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"size : ";
    cin>>n;
    int Ar[n];
    cout<<"elements : ";
    for(int i=0;i<n;i++){
        cin>>Ar[i];
    }
    int po[n];
    int ne[n];
    int j=0;
    int k=0;
    for(int i=0;i<n;i++){
        if(Ar[i]>0){
            po[j]=Ar[i];
            j++;
        }
        if(Ar[i]<0){
            ne[k]=Ar[i];
            k++;
        }

    }
    int neww[n];
    int a=0;
    for(int i=0;i<j;i++){
        neww[a]=po[i];
        a+=2;
    }
    int b=1;
    for(int i=0;i<k;i++){
        neww[b]=ne[i];
        b+=2;
    }
    cout<<"OUT : "<<endl;
    for(int i=0;i<n;i++){
        cout<<neww[i]<<endl;
    }
    return 0;
}
