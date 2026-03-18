#include<iostream>
using namespace std;

// class bankAcc{
//     double bal;
//     public:
//     bankAcc(double b)
//     {
//         bal = b;
//     } 

//     void deposit(double amount)
//     {
//         bal += amount;
//     }

//     void withdraw(double amount)
//     {
//         bal -= amount;
//     }

//     void checkbal()
//     {
//         cout << bal;
//     }
// };

// class SavAcc : public bankAcc
// {
//     public:
//     SavAcc(double b): bankAcc(b){}
    
//         void intRate()
//         {
//             bal += bal*0.05;
//         }
    
// };

// int main(){
//     SavAcc SA(10000);
//     SA.deposit(2000);
//     SA.withdraw(5000);
//     SA.checkbal();

//     SA.intRate();
//     SA.checkbal();
// }

///ambiguity = ? 

//virtual keyword