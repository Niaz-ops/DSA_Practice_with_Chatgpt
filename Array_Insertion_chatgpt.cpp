//Write a program to insert element in sorted array (keep it sorted).
#include <iostream>
using namespace std;

void insertAtEnd(int arr[], int n, int v){
    arr[n] = v; 
    n++;
    cout<<"\nElement inserted at end of the array."<<endl;
}
void insertAtPos(int arr[], int n, int k, int v){
    if(k < 1 || k > n + 1) {
        cout<<"Invalid position.\n";
        return;
    }
    for(int i = n; i >= k; i--){
        arr[i] = arr[i-1];
    }
    arr[k-1] = v;
    cout<<"\nElement inserted at "<<k<<" position in an array "<<endl;
}
void insertAtFront(int arr[], int n, int v){
    for(int i = n; i >= 1; i--){
        arr[i] = arr[i-1];
    }
    arr[0] = v;
    cout<<"Element inserted at front."<<endl;
}
void display(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[10] = {1, 2, 3, 5, 6, 7};
    int n = 6;
    int k, Val;
    cout<<"Enter position : ";
    cin>>k;
    cout<<"Enter Value : ";
    cin>>Val;

    cout<<"Original array : ";
    display(arr, n);

    insertAtEnd(arr, n, 8);
    
    insertAtFront(arr, n+1, 9);
    cout<<"\nAfter insertion at front : ";
    display(arr, n+1);

    cout<<"\nAfter insertion at end : ";
    insertAtPos(arr, n+2, k, Val);
    display(arr, n+2);
    return 0;
}


//Write a program to insert element in sorted array (keep it sorted).

//Write a program to merge two arrays.

//Write a program to reverse a string manually.

//Write a program to count words in a sentence.

//Write a program to find the largest and smallest element in array.