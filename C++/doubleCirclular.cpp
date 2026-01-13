#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* head = NULL;
Node* tail = NULL;

// Insert at head
void insertAtHead(int value) {
    Node* temp = new Node;
    temp->data = value;
    if (head == NULL) {
        head = tail = temp;
        head->next = head->prev = head; // circular links
    } else {
        temp->next = head;
        temp->prev = tail;
        tail->next = temp;
        head->prev = temp;
        head = temp;
    }
    cout << "Inserted " << value << " at head.\n";
}

// Insert at tail
void insertAtTail(int value) {
    Node* temp = new Node;
    temp->data = value;
    if (head == NULL) {
        head = tail = temp;
        head->next = head->prev = head;
    } else {
        temp->prev = tail;
        temp->next = head;
        tail->next = temp;
        head->prev = temp;
        tail = temp;
    }
    cout << "Inserted " << value << " at tail.\n";
}

// Delete from head
void deleteFromHead() {
    if (head == NULL) { cout << "List empty!\n"; return; }
    if (head == tail) { cout << "Deleted " << head->data << " from head.\n"; delete head; head = tail = NULL; return; }
    Node* temp = head;
    head = head->next;
    head->prev = tail;
    tail->next = head;
    cout << "Deleted " << temp->data << " from head.\n";
    delete temp;
}

// Delete from tail
void deleteFromTail() {
    if (head == NULL) { cout << "List empty!\n"; return; }
    if (head == tail) { cout << "Deleted " << head->data << " from tail.\n"; delete head; head = tail = NULL; return; }
    Node* temp = tail;
    tail = tail->prev;
    tail->next = head;
    head->prev = tail;
    cout << "Deleted " << temp->data << " from tail.\n";
    delete temp;
}

// Delete specific node
void deleteSpecific(int value) {
    if (head == NULL) { cout << "List empty!\n"; return; }
    Node* curr = head;
    do {
        if (curr->data == value) {
            if (curr == head) { deleteFromHead(); return; }
            else if (curr == tail) { deleteFromTail(); return; }
            else {
                curr->prev->next = curr->next;
                curr->next->prev = curr->prev;
                cout << "Deleted node " << value << ".\n";
                delete curr;
                return;
            }
        }
        curr = curr->next;
    } while (curr != head);
    cout << "Value not found!\n";
}

// Display forward (circular)
void displayForward() {
    if (head == NULL) { cout << "List empty!\n"; return; }
    Node* temp = head;
    cout << "Forward: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << "\n";
}

// Display backward (circular)
void displayBackward() {
    if (tail == NULL) { cout << "List empty!\n"; return; }
    Node* temp = tail;
    cout << "Backward: ";
    do {
        cout << temp->data << " ";
        temp = temp->prev;
    } while (temp != tail);
    cout << "\n";
}

// Menu
void menu() {
    int choice, val;
    do {
        cout << "\n--- Doubly Circular Linked List Menu ---\n";
        cout << "1.Insert at Head\n2.Insert at Tail\n3.Delete from Head\n4.Delete from Tail\n";
        cout << "5.Delete Specific Node\n6.Display Forward\n7.Display Backward\n0.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch(choice) {
            case 1: cout << "Enter value: "; cin >> val; insertAtHead(val); break;
            case 2: cout << "Enter value: "; cin >> val; insertAtTail(val); break;
            case 3: deleteFromHead(); break;
            case 4: deleteFromTail(); break;
            case 5: cout << "Enter value: "; cin >> val; deleteSpecific(val); break;
            case 6: displayForward(); break;
            case 7: displayBackward(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}
