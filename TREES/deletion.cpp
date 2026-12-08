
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

// Insertion in BST
Node* insert(Node *root, int x) {
    if (root == NULL)
        return new Node(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// Find Minimum
Node* minimum(Node *root) {
    while (root->left != NULL)
        root = root->left;

    return root;
}

// Deletion in BST
Node* deleteNode(Node *root, int x) {
    if (root == NULL)
        return NULL;

    if (x < root->data)
        root->left = deleteNode(root->left, x);

    else if (x > root->data)
        root->right = deleteNode(root->right, x);

    else {
        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL) {
            Node *t = root->right;
            delete root;
            return t;
        }

        else if (root->right == NULL) {
            Node *t = root->left;
            delete root;
            return t;
        }

        // Case 3: Two children
        else {
            Node *t = minimum(root->right);
            root->data = t->data;
            root->right = deleteNode(root->right, t->data);
        }
    }

    return root;
}

// Inorder Traversal
void inorder(Node *root) {
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node *root = NULL;
    int n, x, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        root = insert(root, x);
    }

    cout << "\nInorder before deletion: ";
    inorder(root);

    cout << "\nEnter element to delete: ";
    cin >> key;

    root = deleteNode(root, key);

    cout << "\nInorder after deletion: ";
    inorder(root);

    return 0;
}
