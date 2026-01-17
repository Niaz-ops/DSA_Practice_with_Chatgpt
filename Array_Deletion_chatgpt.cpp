#include <iostream>
using namespace std;

void DeleteAtEnd(int arr[], int &n){ 
    n--;
    cout<<"\nElement deleted from the array."<<endl;
}
void DeleteAtPos(int arr[], int &n, int k){
    if(n == 0){
        cout<<"Array is already empty. I can't delete element. "<<endl;
        return;
    }
    if(k < 1 || k > n){
        cout<<"Invalid position.\n";
        return;
    }
    for(int i = k; i < n; i++){
        arr[i-1] = arr[i];
    }
    n--;
    cout<<"\nElement deleted from "<<k<<" position in an array. "<<endl;
}
void DeleteAtFront(int arr[], int &n){
    for(int i = 1; i < n; i++){
        arr[i] = arr[i-1];
    }
    cout<<"Element deleted at front of the array."<<endl;
}
void display(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[10] = {1, 2, 3, 5, 6, 7};
    int n = 6;
    // int k;
    // cout<<"Enter position : ";
    // cin>>k;

    cout<<"Original array : ";
    display(arr, n);

    DeleteAtEnd(arr, n);
    cout<<"After deletion from end "<<endl;
    display(arr, n);
    return 0;
}