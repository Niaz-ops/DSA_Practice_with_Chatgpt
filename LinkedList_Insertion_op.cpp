// insertion at bigning and at kth position
#include <iostream>
using namespace std;
struct Node {
    int data; 
    Node *next;
};
int main(){
    //creating nodes
    struct Node *head = new Node;
    struct Node *sec = new Node;
    struct Node *third = new Node;
    struct Node *forth = new Node;
    struct Node *first = new Node;
    struct Node *last = new Node;

//  set its data and pointer
    first->data = 5;
    first->next = head;

    head->data = 10;
    head->next = sec;
   
    sec->data = 20;
    sec->next = third;

    third->data = 30;
    third->next = forth;

    forth->data = 40;
    forth->next = last;

    last->data = 50;
    last->next = nullptr;

//  Printing LL before insertion
    cout<<"LL before insertion\n";
    Node *temp = first;
    while(temp != nullptr){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;

    //inserting operation
    struct Node *New = new Node;
    int value, k;
    cout<<"Enter value : ";
    cin>>value;
    cout<<"Enter position : ";
    cin>>k;
    New->data = value;
   
    if(k == 1){
        New->next = first;
        first = New;
    }else{
    int i  = 1;
    Node* curr = first;
    Node* prev = nullptr;  
    while(i<k){
        if(curr == nullptr){
            cout<<"Position out of range! Insertion failed.\n";
            delete New;
            return 0;
        }
        prev = curr;
        curr = curr->next;
        i++;
    }
    prev->next = New;
    New->next = curr;
}
    //Printing LL After insertion
    cout<<"LL After insertion\n";
    Node *tempo = first;
    while(tempo != nullptr){
        cout<<tempo->data<<" -> ";
        tempo = tempo->next;
    }
    cout<<"NULL"<<endl;
    cout<<endl;

    //for free memory
    temp = first;
    while (temp != nullptr) {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}