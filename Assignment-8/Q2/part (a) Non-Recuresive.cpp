
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

Node* insert(Node* root, int val) {
    if (root == NULL)
        return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

bool search(Node* root, int key) {
    while (root != NULL) {
        if (root->data == key)
            return true;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return false;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    int key;
    cin >> key;

    if (search(root, key))
        cout << "Element Found";
    else
        cout << "Element Not Found";

    return 0;
}
