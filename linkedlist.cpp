#include<iostream>
using namespace std;

void insertAt(int id , int position)
{
    if (position<=0){
        addEmg(id)
        return;
    }
    Node* temp = head;
    for(int i= 0; temp!= nullptr && i<position-1 ; i++)
    {
        temp = temp->neat;
        if(temp== nullptr){
        cout<<"Invalid position";
        }


    }
}

//////////////

void dischargefirst()
{
    if (isEmpty())
    {
        cout<<"Empty";
        return 0;
    }
    Node * temp = head;
    head =head->neat;
    delete temp;
}

void dischargeLast(){
    if (isEmpty())
    {
        cout<<"Empty";
        return 0;
    }
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        Npde* temp = head;
        while(temp-> next-> neat!= nullptr)
        temp = temp -> next;
        delete temp-> next;
        temp-> next = nullptr;
    }

}

void dischargeAt(int position)
{
    isempty()
    if(position == 0){
        dischargeFirst()
        return;
    }
    Node* temp = head;
    for(int i =0; i<position && temp-> next!= nullptr; i++){
        temp = temp-> next;
        if(temp -> next == nullptr){
            cout<<"Invalid";
        }
    }
    Node* delNode = temp-> next;
    temp-> next = delNode-> next
    delete delNode;
}

void search(int id){
    Node* temp = head;
    int pos= 0;
    while(temp! = nullptr){
        if(temp -> patientId== id){
            cout<<"Found";
        }
        temp= temp-> node;
        pos++;
    }
    cout<<"not found";
}

void update(int pos, int newId){
    node* temp = head;
    for(int i=0, i<pos && temp!= null)
    
}

