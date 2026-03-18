#include<iostream>
using namespace std;

//linear searching

int main() {

    int arr[5] = {10, 20, 30, 40, 50};
    int key;
    bool found = false;

    cout<<"Enter element to search: ";
    cin>>key;

    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == key)
        {
            cout<<"Element found at index "<<i<<endl;
            found = true;
            break;
        }
    }

    if(found == false)
    {
        cout<<"Element not found";
    }

    return 0;
}
