
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Create a new node
Node* createNode(int value) {

    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

// Detect cycle using hash set
bool detectLoop(Node* head) {

    unordered_set<Node*> visited;

    Node* current = head;

    while (current != NULL) {

        // Check whether node was visited before
        if (visited.find(current) != visited.end()) {
            return true;
        }

        // Store node address
        visited.insert(current);

        current = current->next;
    }

    return false;
}

int main() {

    Node* head = createNode(1);

    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);

    // Create a loop: 4 points back to node 2
    head->next->next->next->next = head->next;

    if (detectLoop(head))
        cout << "true";
    else
        cout << "false";

    return 0;
}
