#include <iostream>
using namespace std;
#define Sz 5
struct Stack{
    int arr[Sz];
    int top;
};
// Function to initialize stack
void initialize(Stack &s){
    s.top = -1;
}
// Function to check if stack is empty
bool isEmpty(Stack &s) {
    return s.top == -1;
}
// Function to check if stack is full
bool isFull(Stack &s) {
    return s.top == Sz - 1;
}
// Function to push element onto stack
void push(Stack &s, int value) {
    if (isFull(s)) {
        cout << "Stack Overflow! Cannot push " << value << endl;
    } else {
        s.top++;
        s.arr[s.top] = value;
        cout << value << " pushed into stack.\n";
    }
}
// Function to pop element from stack
void pop(Stack &s){
    if(isFull){
        cout << "Stack underflow! stack is empty "<<endl;
    }else{
        cout << s.arr[s.top] << " popped from stack.\n";
        s.top--;
    }
}
// Function to display stack
void display(Stack &s) {
    if (isEmpty(s)) {
        cout << "Stack is empty.\n";
    } else {
        cout << "Stack elements: ";
        for (int i = s.top; i >= 0; i--) {
            cout << s.arr[i] << " ";
        }
        cout << endl;
    }
}
int main(){
    Stack s;     // declare stack variable
    initialize(s);
    push(s, 1);
    push(s, 2);
    push(s, 3);
    push(s, 4);
    push(s, 5);
    cout<<endl;
    display(s);
    cout<<endl;
    pop(s);
    push(s, 6);
    push(s, 7);
    cout<<endl;
    display(s);
    pop(s);
    pop(s);
    pop(s);
    display(s);

    return 0;
}