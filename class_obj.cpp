#include<iostream>
using namespace std;

class students{
    public:
    string name;
    int rollno;
    int stand; 

    students(string n, int r, int s){                   //constuctor
        name= n;
        rollno= r;
        stand= s;
    }



// void input(){
//     cout<< "Enter name"<<endl;
//     cin>> name;
//     cout<<"rollno"<< endl;
//     cin>> rollno;
//     cout<< "standard"<< endl;
//     cin>> stand;
// }

void display(){
    cout<<"name:"<<name<<endl;
    cout<<"rollno:"<<rollno<<endl;
    cout<<"standard:"<<stand<<endl;
}

};

int main(){

    //without constructor
//     students s1;
//   s1.name = "raksha";
//   s1.rollno = 1;
//   s1.stand = 12;


// s1.input();

students s1("raksha",1,12);
  
    s1.display();
    return 0;
}



