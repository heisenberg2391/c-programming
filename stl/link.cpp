#include<iostream>
using namespace std;

// 1. Definition of Linked List Node
// A Linked List is a data structure where elements (nodes) are connected using pointers.
// Each node has two parts: 
// 1. Data: Stores the actual value
// 2. Pointer: Points to the next node in the list

struct Node {
    int data;
    Node* next; // Pointer to the next node
    Node(int val) {
        data = val;
        next = nullptr; // Initialize with no next node
    }
};

// 2. Creating a Linked List
// Linked lists can be dynamically created by allocating nodes using `new`.
Node* head = nullptr; // Head pointer points to the first node

// Function to insert node at the end
void insertNode(int val) {
    Node* newNode = new Node(val); // Create a new node
    if (!head) {
        head = newNode; // If list is empty, newNode becomes head
        return;
    }
    Node* temp = head;
    while (temp->next) {
        temp = temp->next; // Traverse to the end
    }
    temp->next = newNode; // Link last node to the new node
}

// 3. Traversing a Linked List
// Traversing means visiting all nodes one by one using the next pointer.
void printList() {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// 4. Deleting a Node
// Deletion in linked lists involves unlinking the node and freeing memory using `delete`.
void deleteNode(int val) {
    if (!head) return; // If list is empty
    if (head->data == val) {
        Node* temp = head;
        head = head->next;
        delete temp; // Delete head node
        return;
    }
    Node* temp = head;
    while (temp->next && temp->next->data != val) {
        temp = temp->next; // Find the node to delete
    }
    if (temp->next) {
        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete; // Unlink and delete node
    }
}

// 5. Advantages of Linked List
// - Dynamic memory allocation, no pre-allocation required
// - Efficient insertions and deletions at any position (O(1) if pointer is known)
// - Useful for implementing complex data structures like Stacks, Queues, and Graphs

// 6. Disadvantages of Linked List
// - Uses extra memory for pointers
// - Sequential access (No direct access like arrays)
// - Slightly slower traversal compared to arrays

// 7. When to Use Linked List
// - When frequent insertions/deletions are required
// - When memory allocation needs flexibility
// - When working with unknown or changing data sizes

// 8. Comparison: Linked List vs. Vector/Deque
// - **Vector**: Provides O(1) access but O(n) insertion/deletion
// - **Deque**: Efficient for both front and back insertions but consumes more memory
// - **Linked List**: O(1) insertion/deletion from any position using pointers, but O(n) access

int main() {
    // Example Usage
    insertNode(10);
    insertNode(20);
    insertNode(30);
    cout << "Linked List: ";
    printList();
    deleteNode(20);
    cout << "After Deletion: ";
    printList();
    return 0;
}
