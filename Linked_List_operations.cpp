
#include <iostream>
using namespace std;
struct Node {
    int data; 
    Node *next;
};
void deleteAtPosition(Node*& head, int k){
    if (head == nullptr) {
        cout << "Empty list, cannot delete.\n";
        return ;
    }
    int i  = 1;
    Node* curr = head;
    Node* prev = nullptr;  //deleting node at kth position
    if(k == 1){
        Node *toDelete = head;
        head = head->next;
        delete toDelete;
    }else{
    
    while(i<k){
        if(curr == nullptr){
            cout<<"Error "<<endl;
            return ;
        }
        prev = curr;
        curr = curr->next;
        i++;
    }
    prev->next = curr->next;
    delete curr;
    }
}
void PrintLL(Node*& head){
    Node *temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;

}
int main(){
    //creating nodes
    struct Node *head = new Node;
    struct Node *sec = new Node;
    struct Node *third = new Node;
    struct Node *forth = new Node;

//  set its data and pointer

    head->data = 10;      head->next = sec;
    sec->data = 20;       sec->next = third;
    third->data = 30;     third->next = forth;
    forth->data = 40;     forth->next = nullptr;

    //  Printing LL before deletion
    cout<<"LL before deletion\n";
    PrintLL(head);

    int k;
    cout<<"Enter position : ";
    cin>>k;

    deleteAtPosition(head, k);

//  Printing LL After deletion
    cout<<"LL After deletion\n";
    PrintLL(head);

    //for free memory
    Node* temp = head;
    while (temp != nullptr) {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}