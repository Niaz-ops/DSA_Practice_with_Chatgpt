#include<iostream>
using namespace std;

class Stack {
public:
    char arr[100];
    int top;

    Stack() { top = -1; }

    bool isEmpty() { return top == -1; }

    bool isFull() { return top == 99; }

    void push(char ch) {
        if(!isFull()) arr[++top] = ch;
    }

    char pop() {
        if(!isEmpty()) return arr[top--];
        return '\0';
    }

    char peek() {
        if(!isEmpty()) return arr[top];
        return '\0';
    }
};

int precedence(char op) {
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;
    return 0;
}

bool isOperator(char c) {
    return (c=='+' || c=='-' || c=='*' || c=='/' || c=='^');
}

int main() {
    Stack s;
    string infix, postfix = "";

    cout << "Enter infix expression: ";
    getline(cin, infix);

    for(char ch : infix) {
        // 1. If operand → add to postfix
        if(isalpha(ch) || isdigit(ch)) {
            postfix += ch;
        }
        // 2. If '(' → push
        else if(ch == '(') {
            s.push(ch);
        }
        // 3. If ')' → pop until '('
        else if(ch == ')') {
            while(!s.isEmpty() && s.peek() != '(') {
                postfix += s.pop();
            }
            s.pop();  // remove '('
        }
        // 4. Operator handling
        else if(isOperator(ch)) {
            while(!s.isEmpty() &&
                  precedence(s.peek()) >= precedence(ch)) {
                postfix += s.pop();
            }
            s.push(ch);
        }
    }

    // 5. Pop remaining
    while(!s.isEmpty()) {
        postfix += s.pop();
    }

    cout << "Postfix Expression: " << postfix << endl;

    return 0;
}
