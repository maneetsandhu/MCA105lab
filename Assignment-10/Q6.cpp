
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create a new node
Node* createNode(int value) {

    Node* newNode = new Node();

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Check duplicate values
bool hasDuplicates(Node* root,
                   unordered_set<int>& visited) {

    if (root == NULL)
        return false;

    // Check if value already exists
    if (visited.find(root->data) != visited.end()) {
        return true;
    }

    // Insert value into hash set
    visited.insert(root->data);

    // Check left and right subtrees
    return hasDuplicates(root->left, visited) ||
           hasDuplicates(root->right, visited);
}

int main() {

    // Create a binary tree (not necessarily BST)
    Node* root = createNode(10);

    root->left = createNode(20);
    root->right = createNode(30);

    root->left->left = createNode(40);
    root->left->right = createNode(20);

    root->right->left = createNode(50);
    root->right->right = createNode(60);

    unordered_set<int> visited;

    if (hasDuplicates(root, visited))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}
