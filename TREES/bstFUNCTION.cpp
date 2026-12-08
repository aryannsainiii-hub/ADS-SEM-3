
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

// Iterative Insertion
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

// Iterative Search
bool search(Node *root, int x) {
    Node *p = root;

    while (p != NULL) {
        if (p->data == x)
            return true;

        if (x < p->data)
            p = p->left;
        else
            p = p->right;
    }

    return false;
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

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nEnter element to search: ";
    cin >> key;

    if (search(root, key))
        cout << "Element found";
    else
        cout << "Element not found";

    return 0;
}
