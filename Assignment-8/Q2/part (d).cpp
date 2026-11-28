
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

Node* successor(Node* root, int key) {
    Node* succ = NULL;

    while (root != NULL) {
        if (key < root->data) {
            succ = root;
            root = root->left;
        }
        else if (key > root->data) {
            root = root->right;
        }
        else {
            if (root->right != NULL) {
                root = root->right;

                while (root->left != NULL)
                    root = root->left;

                succ = root;
            }
            break;
        }
    }

    return succ;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    int key = 50;

    Node* ans = successor(root, key);

    if (ans != NULL)
        cout << "Successor: " << ans->data;
    else
        cout << "No Successor";

    return 0;
}
