#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a number";
    cin>>n;
    int l=n%10;
    int l2=(n*n)%10;
    if(l==l2)
    cout<<"AUTOMORPHIC";
    else cout<<"NOT AUTOMORPHIC";
}