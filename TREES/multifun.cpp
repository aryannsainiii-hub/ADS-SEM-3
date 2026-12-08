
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
    Node *t = new Node(x);

    if (root == NULL)
        return t;

    Node *p = root, *q = NULL;

    while (p != NULL) {
        q = p;

        if (x < p->data)
            p = p->left;
        else if (x > p->data)
            p = p->right;
        else
            return root;
    }

    if (x < q->data)
        q->left = t;
    else
        q->right = t;

    return root;
}

// Find Minimum
Node* minimum(Node *root) {
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

// Find Maximum
Node* maximum(Node *root) {
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

// Search a node
Node* search(Node *root, int x) {
    while (root != NULL) {
        if (root->data == x)
            return root;

        if (x < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return NULL;
}

// Find Successor
Node* successor(Node *root, int x) {
    Node *p = search(root, x);

    if (p == NULL)
        return NULL;

    if (p->right != NULL)
        return minimum(p->right);

    Node *s = NULL;
    Node *q = root;

    while (q != NULL) {
        if (x < q->data) {
            s = q;
            q = q->left;
        }
        else if (x > q->data)
            q = q->right;
        else
            break;
    }

    return s;
}

// Find Predecessor
Node* predecessor(Node *root, int x) {
    Node *p = search(root, x);

    if (p == NULL)
        return NULL;

    if (p->left != NULL)
        return maximum(p->left);

    Node *s = NULL;
    Node *q = root;

    while (q != NULL) {
        if (x > q->data) {
            s = q;
            q = q->right;
        }
        else if (x < q->data)
            q = q->left;
        else
            break;
    }

    return s;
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

    Node *p = minimum(root);
    if (p != NULL)
        cout << "\nMinimum: " << p->data;

    p = maximum(root);
    if (p != NULL)
        cout << "\nMaximum: " << p->data;

    cout << "\nEnter node to find successor and predecessor: ";
    cin >> key;

    p = successor(root, key);
    if (p != NULL)
        cout << "Successor: " << p->data;
    else
        cout << "Successor does not exist";

    cout << endl;

    p = predecessor(root, key);
    if (p != NULL)
        cout << "Predecessor: " << p->data;
    else
        cout << "Predecessor does not exist";

    return 0;
}
