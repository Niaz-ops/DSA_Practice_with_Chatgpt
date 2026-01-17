#include<iostream>
using namespace std;
class stack{
    int arr[100];
    int top;
public:
    stack(){
        top = -1;
    }
    bool isEmpty(){
        if(top == -1){
            cout<<"Underflow! stack is empty."<<endl;
            return true;
        }
        return false;
    }
    bool isFull(){
        if(top == 99){
            cout<<"Overflow! stack is full."<<endl;
            return true;
        }
        return false;
    }
    void push(int val){
        if(isFull()){
            cout<<"I cannot push "<<val<<" into the stack. "<<endl;
        }else{
            top++;
            arr[top] = val;
            cout<<"Element "<<val<<" is successfully pushed into the stack.\n";
        }
    }
    void pop(){
        if(isEmpty()){
            cout<<"I cannot pop an element from the stack. "<<endl;
        }else{
            int ele = arr[top];
            top--;
            cout<<ele<<" poped out from the stack successfully."<<endl;
        } 
    }
    void peek(){
        if(isEmpty()){
            return;
        }else{
            cout<<"Top element of stack is : "<<arr[top]<<endl;
        } 
    }
    void display(){
        if(isEmpty()){
            return;
        }        
        cout<<"Stack elements : ";
        for(int i = top; i >= 0; i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    stack s;
    int choice, value;
    while(true){
    cout<<"\n=========== Main Menu ==========\n\n";
    cout<<"1. Push.\n2. Pop. \n3. Peek. \n4. Display. \n5. Exit"<<endl;
    cout<<"Enter your choice : "<<endl;
    cin>>choice;
    switch (choice)
    {
    case 1:
        cout<<"Enter element to push : ";
        cin>>value;
        s.push(value);
        break;
    case 2:
        s.pop();
        break;
    case 3:
        s.peek();
        break;
    case 4:
        s.display();
        break;
    case 5:
        cout<<"Exiting..."<<endl;
        return 0;
    default:
        cout<<"Invalid choice! Try again.\n";
        break;
    }
    }
    return 0;
}