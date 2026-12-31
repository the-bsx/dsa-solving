#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
};


// display the node in linked list by traversing the list
void display(Node* head) {
    Node* temp = head;

    while(temp != nullptr){
        cout << temp->data<< " ";
        temp = temp->next;
    }
    cout <<endl;
}

//* time complexity is O(1)
// insert node at beginning
void insertAtBeginning(Node*& head, Node*& tail, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = head;
    head = newNode;

    // if this is the first node
    if(tail == head) {
        tail = newNode;
    }
}

// * time complexity is O(1)
// insert node at end of linked list
void insertAtEnd(Node*& head, Node*& tail,  int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = nullptr;

    // if linked list is empty
    if(head == nullptr){
        head = newNode;
        tail = newNode;
        return;
    }

    // connect current last node to new one
    tail->next = newNode;

    // update tail
    tail = newNode;
    
}


// insert node at specific position in an singly linked list
void insertAtSpecPos(Node*& head, Node*& tail, int val){
    int pos;
    cout << "Enter the position at which you want to add new node: ";
    cin >> pos;

    if(!pos || pos < 1) {
        cout << "invalid positions"<<endl;
        return;
    }

    // insertion at beginning
    if(pos == 1) {
        insertAtBeginning(head, tail, val);
    }
    // temp node 
    Node * temp = head;

    for(int i = 1; i < pos - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }
    
    // positions exceeds valid range
    if(temp == nullptr) {
        cout << "Invalid postions"<<endl;
        return;
    }

    // create a new node
    Node* newNode = new Node;
    newNode->data = val;

    // connect new node 
    newNode->next = temp->next;
    temp->next = newNode;

    // update tail if inserted at end
    if(newNode->next == nullptr) {
        tail = newNode;
    }
}

int main() {
   Node* head = nullptr;
   Node* tail = nullptr;

   // insert at end
   insertAtEnd(head, tail, 25);

   // insert at beginning
   insertAtBeginning(head,tail, 20);
   insertAtBeginning(head,tail, 15);
   insertAtBeginning(head, tail, 5);

   display(head);

   insertAtBeginning(head, tail,  0);

   display(head);

   // insert at end
   insertAtEnd(head, tail, 30);
   display(head);


   // insert at specific positions
   insertAtSpecPos(head, tail,  10);
   display(head);

   // free allocating memory
   while(head != nullptr){
    Node * temp = head;
    head = head->next;
    delete temp;
   }
    return 0;

}