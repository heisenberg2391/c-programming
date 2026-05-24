#include <iostream>
using namespace std;

// Define the Node class
class Node {
public:
    int data;       // Can be renamed to anything (changeable)
    Node* next;     // Pointer to next node (changeable name too)

    // Constructor
    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Function to print the list
void printList(Node* head) {
    Node* temp = head; // temp is used to avoid changing head
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Count number of nodes in the list
int countNodes(Node* head) {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

// Search for a value iteratively
bool searchIterative(Node* head, int key) {
    Node* temp = head;
    
    while (temp != NULL) {
        if (temp->data == key)
            return true;
        temp = temp->next;
    }
    return false;
}

// Search for a value recursively
bool searchRecursive(Node* head, int key) {
    if (head == NULL)
        return false;

    if (head->data == key)
        return true;

    return searchRecursive(head->next, key);
}

// Update value at a specific position (0-based index)
void updateNodeAtPosition(Node* head, int position, int newValue) {
    Node* temp = head;
    int count = 0;
    while (temp != NULL && count < position) {
        temp = temp->next;
        count++;
    }

    if (temp == NULL) {
        cout << "Position out of bounds." << endl;
        return;
    }

    temp->data = newValue;
}

int main() {
    // Creating nodes
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);

    // Linking nodes
    head->next = second;
    second->next = third;

    // Print original list
    cout << "Original list: ";
    printList(head);

    // Count nodes
    cout << "Length of list: " << countNodes(head) << endl;

    // Search values
    cout << "Search 20 (Iterative): " << (searchIterative(head, 20) ? "Found" : "Not Found") << endl;
    cout << "Search 25 (Recursive): " << (searchRecursive(head, 25) ? "Found" : "Not Found") << endl;

    // Update value
    updateNodeAtPosition(head, 1, 200);  // Update 2nd node (20 → 200)
    cout << "After update at position 1: ";
    printList(head);

    return 0;
}
