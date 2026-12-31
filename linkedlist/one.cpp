#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
};

int main(){
    
    // dynamically create the three node
    Node* first = new Node;
    Node* second = new Node;
    Node* third = new Node;

    // assign data
    first->data = 10;
    second->data = 20;
    third->data = 30;

    first->next = second;
    second->next = third;

    Node* head = first;
    
    // Display elements
    cout << head->data << endl;
    cout << head->next->data << endl;
    cout << head->next->next->data << endl;

    
    // Release dynamically allocated memory
    delete first;
    delete second;
    delete third;

    return 0;

}