
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    
    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

// Pre-Order: Root -> Left -> Right
void preorder(Node *root) {
    if (root == NULL)
        return;
        
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// In-Order: Left -> Root -> Right
void inorder(Node *root) {
    if (root == NULL)
        return;
        
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Post-Order: Left -> Right -> Root
void postorder(Node *root) {
    if (root == NULL)
        return;
        
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    Node *root = new Node(1);
    
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    
    cout << "Pre-Order: ";
    preorder(root);
    
    cout << "\nIn-Order: ";
    inorder(root);
    
    cout << "\nPost-Order: ";
    postorder(root);
    
    return 0;
}
