#include<iostream>
using namespace std;
class stack{
public:
    char arr[100];
    int top;
    stack(){
        top = -1;
    }
    bool isEmpty(){
        if(top == -1){
            return true;
        }
        return false;
    }
    bool isFull(){
        if(top == 99){
            return true;
        }
        return false;
    }
    void push(char ch){
        if(isFull()){
            cout<<"Stack is full. I cannot push "<<ch<<" into the stack. "<<endl;
        }else{
            top++;
            arr[top] = ch;
        }
    }
    char pop(){
        if(isEmpty()){
            cout<<"Stack is empty. I cannot pop character from the stack. "<<endl;
            return '\0';
        }else{
            char chr = arr[top];
            top--;
            return chr;
        } 
    }
    void peek(){
        if(isEmpty()){
            return;
        }else{
            cout<<"Top character of stack is : "<<arr[top]<<endl;
        } 
    }
    void display(){
        if(isEmpty()){
            return;
        }        
        cout<<"Stack characters : ";
        for(int i = top; i >= 0; i--){
            cout<<arr[i];
        }
        cout<<endl;
    }
};
int main(){
    stack s;
    string str, reverseStr;
    cout<<"Enter string : ";
    getline(cin, str);
    for(char ch : str){
        if(s.isFull()){
            cout << "Stack is full. Cannot continue.\n";
            return 0;
        }
        else{
            s.push(ch);
        }
    }
    cout<<"Reversed string : ";
    while(!s.isEmpty()){
        reverseStr += s.pop();
    }
    cout<<reverseStr<<endl;

    return 0;
}