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

//  set its data and pointer

    head->data = 10;
    head->next = sec;
   
    sec->data = 20;
    sec->next = third;

    third->data = 30;
    third->next = forth;

    forth->data = 40;
    forth->next = nullptr;

//  Printing LL before insertion
    cout<<"LL before insertion\n";
    Node *temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;

    //inserting operation

    struct Node *NewNode = new Node;
    int value;
    cout<<"Enter value : ";
    cin>>value;

    NewNode->data = value; 
    NewNode->next = nullptr;

    Node* curr = head; 
    while(curr->next != nullptr){
        curr = curr->next;
    }
    curr->next = NewNode;
    
    //Printing LL After insertion
    cout<<"LL After insertion\n";
    Node *tempo = head;
    while(tempo != nullptr){
        cout<<tempo->data<<" -> ";
        tempo = tempo->next;
    }
    cout<<"NULL"<<endl;
    cout<<endl;

    //for free memory
    temp = head;
    while (temp != nullptr) {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}