#include<iostream>
using namespace std;

// creating a ATM system by encapsulation (including - acc no, balance, pin, create acc,authentication, withdraw, deposit, show bal )

class ATM{
    private:
    int pin ;
    double balance;
    int acc_no;

    public:
    
    //funct to create acc
    void createAcc(int p , double b, int a){
        pin = p;
        balance = b;
        acc_no = a;
}
    
    //authentication function
    bool authentication(int enteredPin){
        if(enteredPin== pin){
            return true;
        }
        else
            return false;
    }

    //function for deposite
    void deposite(double amount){
        balance = balance + amount;
        cout<<"Total balance="<< balance<<endl;
        cout<< "amout deposite successfuly"<<endl;
    }

    //func for withdraw
    void withdraw(double amount){
       
        if(amount<=balance){
            balance = balance - amount;
            cout<<"withdraw amount"<<balance<< endl;
        }
        else{
        cout<<"insufficient balance"<<endl;
        }
    }

    //function for check balance
    void showbal(){
        cout<<"current balance:"<< balance<<endl;
    } 

};

int main(){
    ATM user;
    int pin;

    user.createAcc(2026, 9000,12345);

    cout<<"Enter Pin:";
    cin>>pin;

    if(user.authentication(pin)){
        cout<<"login successfully."<<endl;

        //user.deposite(500);
        user.withdraw(100);
        user.showbal();
    }
    else{
        cout<<"Wrong pin."<<endl;
    }
    return 0;
}