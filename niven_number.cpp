#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number";
    cin>>n;
    int s=0;
    int no=n;
    while(no>0)
    {
        int r=no%10;
        s=s+r;
        no=no/10;
    }
    if(n%s==0)
    cout<<"NIVEN";
    else
    cout<<"NOT NIVEN";
}