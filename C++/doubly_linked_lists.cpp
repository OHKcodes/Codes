#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;

// Create a new node
Node* createNode(int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Insert at head
void insertAtHead(int val) {
    Node* newNode = createNode(val);

    if(head == NULL) {
        head = newNode;
        return;
    }

    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

// Insert at tail
void insertAtTail(int val) {
    Node* newNode = createNode(val);

    if(head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Delete a node by value
void deleteNode(int val) {
    if(head == NULL) return;

    Node* temp = head;

    // If head is to be deleted
    if(temp->data == val) {
        head = head->next;
        if(head != NULL)
            head->prev = NULL;
        delete temp;
        return;
    }

    // Search
    while(temp != NULL && temp->data != val)
        temp = temp->next;

    if(temp == NULL) return;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    temp->prev->next = temp->next;

    delete temp;
}

// Display list
void display() {
    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    insertAtHead(3);
    insertAtHead(2);
    insertAtTail(4);
    insertAtTail(5);

    display();

    deleteNode(3);
    display();

    return 0;
}
