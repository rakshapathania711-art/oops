#include <iostream>
using namespace std;
int main()
{
    cout<<"Enter a number";
    int n;
    cin>>n;
    int no=n;
    int f=1;
    int s=0;
    while(no>0)
    {
        int r=no%10;
        f=1;
        for(int i=1;i<=r;i++)
        {
            f=f*i;
        }
        s=s+f;
        no=no/10;
    }
    if(s==n)
    cout<<"STRONG";
    else
    cout<<"NOT STRONG";
}