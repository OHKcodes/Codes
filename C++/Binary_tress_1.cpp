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

Node* root = nullptr;

Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }
    else if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else {
        root->right = insert(root->right, value);
    }
    return root;
}
void preOrder(Node* root) {
    if (root == nullptr) return;

    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node* root) {
    if (root == nullptr) return;

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void postOrder(Node* root) {
    if (root == nullptr) return;

    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}


int main() {
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
     root = insert(root, 13);
      root = insert(root, 7);

    cout << "Root: " << root->data << endl;
    
    cout << "PreOrder Traversal: ";
    preOrder(root);
    cout << endl;

    cout << "InOrder Traversal: ";
    inOrder(root);
    cout << endl;

    cout << "PostOrder Traversal: ";
    postOrder(root);
    cout << endl;

    return 0;
}
