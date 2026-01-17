#include<iostream>
using namespace std;

class stack{
public:
    char arr[100];
    int top;
    stack(){ top = -1; }
    bool isEmpty(){ 
        return top == -1; 
    }
    bool isFull(){
        return top == 99; 
    }
    void push(char ch){ 
        if(!isFull()) 
        arr[++top] = ch; 
    }
    char pop(){ 
        return isEmpty() ? '\0' : arr[top--]; }
};

int main(){
    stack s;
    string str;
    cout << "Enter string: ";
    getline(cin, str);

    for(char ch : str){
        if(ch == '{' || ch == '[' || ch == '('){
            s.push(ch);
        }
        else if(ch == '}' || ch == ']' || ch == ')'){
            if(s.isEmpty()){
                cout << "Not balanced" << endl;
                return 0;
            }
            char topChar = s.pop();
            if((ch == '}' && topChar != '{') ||
               (ch == ']' && topChar != '[') ||
               (ch == ')' && topChar != '(')){
                cout << "Not balanced" << endl;
                return 0;
            }
        }
    }

    if(s.isEmpty())
        cout << "Balanced" << endl;
    else
        cout << "Not balanced" << endl;

    return 0;
}
