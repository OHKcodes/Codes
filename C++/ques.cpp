#include <iostream>
using namespace std;

// Node structure used by both Stack and Queue
struct Node {
    int data;
    Node* next;
};

// --- STACK CLASS (LIFO) ---
class Stack {
private:
    Node* top;
public:
    Stack() { top = nullptr; }

    void push(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = top;
        top = newNode;
        cout << "Pushed " << val << " onto stack.\n";
    }

    void pop() {
        if (top == nullptr) {
            cout << "Error: Stack Underflow (Empty).\n";
            return;
        }
        Node* temp = top;
        top = top->next;
        cout << "Popped " << temp->data << " from stack.\n";
        delete temp;
    }

    void display() {
        if (top == nullptr) {
            cout << "Stack is Empty.\n";
            return;
        }
        Node* temp = top;
        cout << "Stack State: [Top] ";
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

// --- QUEUE CLASS (FIFO) ---
class Queue {
private:
    Node *front, *rear;
public:
    Queue() { front = rear = nullptr; }

    void enqueue(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = nullptr;

        if (rear == nullptr) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Enqueued " << val << ".\n";
    }

    void dequeue() {
        if (front == nullptr) {
            cout << "Error: Queue Underflow (Empty).\n";
            return;
        }
        Node* temp = front;
        front = front->next;

        if (front == nullptr) rear = nullptr; // If queue becomes empty

        cout << "Dequeued " << temp->data << ".\n";
        delete temp;
    }

    void display() {
        if (front == nullptr) {
            cout << "Queue is Empty.\n";
            return;
        }
        Node* temp = front;
        cout << "Queue State: [Front] ";
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "[Rear]\n";
    }
};

// --- MAIN MENU ---
int main() {
    Stack s;
    Queue q;
    int choice, subChoice, val;

    while (true) {
        cout << "\n--- MAIN MENU ---\n";
        cout << "1. Stack Operations\n2. Queue Operations\n3. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\n-- Stack Menu --\n1. Push\n2. Pop\n3. Display\nChoice: ";
            cin >> subChoice;
            if (subChoice == 1) {
                cout << "Enter value: "; cin >> val; s.push(val);
            } else if (subChoice == 2) s.pop();
            s.display(); // Display state after operation
        }
        else if (choice == 2) {
            cout << "\n-- Queue Menu --\n1. Enqueue\n2. Dequeue\n3. Display\nChoice: ";
            cin >> subChoice;
            if (subChoice == 1) {
                cout << "Enter value: "; cin >> val; q.enqueue(val);
            } else if (subChoice == 2) q.dequeue();
            q.display(); // Display state after operation
        }
        else if (choice == 3) break;
        else cout << "Invalid choice.\n";
    }
    return 0;
}