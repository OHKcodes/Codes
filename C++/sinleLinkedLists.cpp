#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;       // data part
    Node* next;     // pointer to next node
};

// Head and tail pointers
Node* head = NULL;
Node* tail = NULL;

// Insert new node at the beginning
void insertAtHead(int value) {
    Node* temp = new Node;
    temp->data = value;
    temp->next = head;
    head = temp;
    if (tail == NULL) tail = temp; // first node
    cout << "Inserted " << value << " at head.\n";
}

// Insert new node at the end
void insertAtTail(int value) {
    Node* temp = new Node;
    temp->data = value;
    temp->next = NULL;
    if (head == NULL) {
        head = tail = temp;
    } else {
        tail->next = temp;
        tail = temp;
    }
    cout << "Inserted " << value << " at tail.\n";
}

// Delete node from the head
void deleteFromHead() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node* temp = head;
    head = head->next;
    if (head == NULL) tail = NULL; // list empty
    cout << "Deleted " << temp->data << " from head.\n";
    delete temp;
}

// Delete node from the tail
void deleteFromTail() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    if (head == tail) {
        cout << "Deleted " << head->data << " from tail.\n";
        delete head;
        head = tail = NULL;
        return;
    }
    Node* curr = head;
    while (curr->next != tail)
        curr = curr->next;
    cout << "Deleted " << tail->data << " from tail.\n";
    delete tail;
    tail = curr;
    tail->next = NULL;
}

// Delete specific node by value
void deleteSpecific(int value) {
    if (head == NULL) {
        cout << "List empty!\n";
        return;
    }
    Node* curr = head;
    Node* prev = NULL;
    while (curr != NULL && curr->data != value) {
        prev = curr;
        curr = curr->next;
    }
    if (curr == NULL) {
        cout << "Value not found!\n";
        return;
    }
    if (curr == head) head = head->next;
    else prev->next = curr->next;
    if (curr == tail) tail = prev;
    cout << "Deleted node with value " << value << ".\n";
    delete curr;
}

// Display all nodes
void display() {
    if (head == NULL) {
        cout << "List is empty!\n";
        return;
    }
    Node* temp = head;
    cout << "List: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

// Count total nodes
void countNodes() {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    cout << "Total nodes: " << count << "\n";
}

// Search a value
void searchNode(int value) {
    Node* temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == value) {
            cout << "Value " << value << " found at position " << pos << ".\n";
            return;
        }
        temp = temp->next;
        pos++;
    }
    cout << "Value not found!\n";
}

// Reverse the linked list
void reverseList() {
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;
    tail = head; // old head becomes tail
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    cout << "List reversed.\n";
}

// Menu
void menu() {
    int choice, val;
    do {
        cout << "\n--- Singly Linked List Menu ---\n";
        cout << "1. Insert at Head\n2. Insert at Tail\n3. Delete from Head\n4. Delete from Tail\n";
        cout << "5. Delete Specific Node\n6. Display List\n7. Count Nodes\n8. Search Value\n9. Reverse List\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1: cout << "Enter value: "; cin >> val; insertAtHead(val); break;
            case 2: cout << "Enter value: "; cin >> val; insertAtTail(val); break;
            case 3: deleteFromHead(); break;
            case 4: deleteFromTail(); break;
            case 5: cout << "Enter value to delete: "; cin >> val; deleteSpecific(val); break;
            case 6: display(); break;
            case 7: countNodes(); break;
            case 8: cout << "Enter value to search: "; cin >> val; searchNode(val); break;
            case 9: reverseList(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}
