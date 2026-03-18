#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number";
    cin>>n;
    int s=n*n;
    int sum=0;
    while(s>0)
    {
        int r=s%10;
        sum+=r;
        s=s/10;
    }
    if(sum==n)
    cout<<"NEON";
    else
    cout<<"NOT NEON";
}