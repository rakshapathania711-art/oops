#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number";
    int n;
    cin>>n;
    int s=0;
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        s=s+i;
    }
    if(s==n)
    cout<<"PERFECT NUMBER";
    else
    cout<<"NOT PERFECT NUMBER";
}