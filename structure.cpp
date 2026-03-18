#include<iostream>
using namespace std;

struct student{
    string name;
    int rollno;
    string sub;
};



int main(){

    student s1;
    cout<<"student name:"<<endl;
    cin >> s1.name ;
    cout<<"student rollno:"<<endl;
    cin >> s1.rollno ;
    cout<<"student sub:"<<endl;
    cin >> s1.sub ;

    return 0;

    
}

