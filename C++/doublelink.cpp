#include <iostream>
using namespace std;

// Node structure for Doubly Linked List
struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* head = NULL;
Node* tail = NULL;

// Insert at the beginning
void insertAtHead(int value) {
    Node* temp = new Node;
    temp->data = value;
    temp->next = head;
    temp->prev = NULL;

    if (head != NULL)
        head->prev = temp;
    else
        tail = temp;  // first node

    head = temp;
    cout << "Inserted " << value << " at head.\n";
}

// Insert at the end
void insertAtTail(int value) {
    Node* temp = new Node;
    temp->data = value;
    temp->next = NULL;
    temp->prev = tail;

    if (tail != NULL)
        tail->next = temp;
    else
        head = temp; // first node

    tail = temp;
    cout << "Inserted " << value << " at tail.\n";
}

// Delete from head
void deleteFromHead() {
    if (head == NULL) {
        cout << "List empty!\n";
        return;
    }
    Node* temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;
    else
        tail = NULL; // list empty now

    cout << "Deleted " << temp->data << " from head.\n";
    delete temp;
}

// Delete from tail
void deleteFromTail() {
    if (tail == NULL) {
        cout << "List empty!\n";
        return;
    }
    Node* temp = tail;
    tail = tail->prev;

    if (tail != NULL)
        tail->next = NULL;
    else
        head = NULL;

    cout << "Deleted " << temp->data << " from tail.\n";
    delete temp;
}

// Delete specific value
void deleteSpecific(int value) {
    if (head == NULL) {
        cout << "List empty!\n";
        return;
    }
    Node* curr = head;
    while (curr != NULL && curr->data != value)
        curr = curr->next;

    if (curr == NULL) {
        cout << "Value not found!\n";
        return;
    }

    if (curr == head)
        deleteFromHead();
    else if (curr == tail)
        deleteFromTail();
    else {
        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;
        cout << "Deleted node with value " << value << ".\n";
        delete curr;
    }
}

// Display forward
void displayForward() {
    if (head == NULL) {
        cout << "List empty!\n";
        return;
    }
    Node* temp = head;
    cout << "Forward: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

// Display backward
void displayBackward() {
    if (tail == NULL) {
        cout << "List empty!\n";
        return;
    }
    Node* temp = tail;
    cout << "Backward: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << "\n";
}

// Count nodes
void countNodes() {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    cout << "Total nodes: " << count << "\n";
}

// Search node
void searchNode(int value) {
    Node* temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == value) {
            cout << "Found value " << value << " at position " << pos << ".\n";
            return;
        }
        temp = temp->next;
        pos++;
    }
    cout << "Value not found!\n";
}

// Menu
void menu() {
    int choice, val;
    do {
        cout << "\n--- Doubly Linked List Menu ---\n";
        cout << "1. Insert at Head\n2. Insert at Tail\n3. Delete from Head\n4. Delete from Tail\n";
        cout << "5. Delete Specific Node\n6. Display Forward\n7. Display Backward\n8. Count Nodes\n9. Search Node\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: cout << "Enter value: "; cin >> val; insertAtHead(val); break;
            case 2: cout << "Enter value: "; cin >> val; insertAtTail(val); break;
            case 3: deleteFromHead(); break;
            case 4: deleteFromTail(); break;
            case 5: cout << "Enter value to delete: "; cin >> val; deleteSpecific(val); break;
            case 6: displayForward(); break;
            case 7: displayBackward(); break;
            case 8: countNodes(); break;
            case 9: cout << "Enter value to search: "; cin >> val; searchNode(val); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}
