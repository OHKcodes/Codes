#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert(Node* root, int value) {
    if (root == nullptr)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

void inOrder(Node* root) {
    if (root == nullptr) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

Node* findMin(Node* root) {
    while (root->left != nullptr)
        root = root->left;
    return root;
}

Node* deleteNode(Node* root, int value) {
    if (root == nullptr) return root;

    if (value < root->data) {
        root->left = deleteNode(root->left, value);
    }
    else if (value > root->data) {
        root->right = deleteNode(root->right, value);
    }
    else {
       
        if (root->left == nullptr && root->right == nullptr) {
            delete root;
            return nullptr;
        }
        
        else if (root->left == nullptr && root->right != nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->left != nullptr && root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
       
        else {
            Node* successor = findMin(root->right);
            root->data = successor->data;
            root->right = deleteNode(root->right, successor->data);
        }
    }
    return root;
}

int main() {

    Node* root = nullptr;
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 3);
    root = insert(root, 7);

    cout << "Original InOrder: ";
    inOrder(root);
    cout << endl;
  
    root = deleteNode(root, 3);
    cout << "After deleting 3 (Leaf): ";
    inOrder(root);
    cout << endl;

    root = deleteNode(root, 5);
    cout << "After deleting 5 (One child): ";
    inOrder(root);
    cout << endl;


    // Add children to 15 so it has 2 kids
    root = insert(root, 13);
    root = insert(root, 17);


    root = deleteNode(root, 15);
    cout << "After deleting 15 (Two children): ";
    inOrder(root);
    cout << endl;


    Node* newRoot = nullptr;
    newRoot = insert(newRoot, 10);
    newRoot = insert(newRoot, 5);
    newRoot = insert(newRoot, 15);
    newRoot = insert(newRoot, 3);
    newRoot = insert(newRoot, 7);

    cout << "Rebuilt Tree InOrder: ";
    inOrder(newRoot);
    cout << endl;

    return 0;
}
