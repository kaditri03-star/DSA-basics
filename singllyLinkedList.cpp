#include<iostream>
using namespace std;

struct Node{
    int data;   // VALUE
    Node* next; // NEXT NODE'S ADDRRESS
};

int main(){
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();

    head->data = 108;
    head->next = second;

    second->data = 9;
    second->next = third;

    third->data = 27;
    third->next = NULL;

    Node* temp = head;   //TEMP HAS ALL THE INFO THAT HEAD HAS
    while(temp != NULL){  // IN TEMP'S NEXT, ADDRESS OF SECOND IS STORED
        cout << temp->data << endl;

        temp = temp->next; //TEMP IS BEING ASSIGNED THAT ADDRESS HERE.
    }

    cout << "Direct from head : " << head->data << endl;
    cout << "Accessing second node via head: " << head->next->data;

    Node* current = head;
    while(current != NULL){
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}
