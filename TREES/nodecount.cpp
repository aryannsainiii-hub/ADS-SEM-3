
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

// Recursive creation
Node* create() {
    int x;
    cout << "Enter data (-1 for no node): ";
    cin >> x;

    if (x == -1)
        return NULL;

    Node *root = new Node(x);

    cout << "Enter left child of " << x << endl;
    root->left = create();

    cout << "Enter right child of " << x << endl;
    root->right = create();

    return root;
}

// Count total nodes
int count(Node *root) {
    if (root == NULL)
        return 0;

    return 1 + count(root->left) + count(root->right);
}

int main() {
    Node *root = create();

    cout << "\nTotal number of nodes: " << count(root);

    return 0;
}
