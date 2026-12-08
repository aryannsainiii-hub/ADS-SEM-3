
#include <iostream>
#include <climits>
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

// Check BST
bool isBST(Node *root, long long min, long long max) {
    if (root == NULL)
        return true;

    if (root->data <= min || root->data >= max)
        return false;

    return isBST(root->left, min, root->data) &&
           isBST(root->right, root->data, max);
}

int main() {
    Node *root = create();

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "\nThe given tree is a BST";
    else
        cout << "\nThe given tree is not a BST";

    return 0;
}
