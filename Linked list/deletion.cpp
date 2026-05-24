// LinkedList_Part3_Deletion.cpp
#include <iostream>
using namespace std;

/*
    DELETE in Linked List
    -----------------------
    - We remove a node and manage the pointers so the list remains connected.
    - Always free the memory using delete keyword (for dynamic nodes), it frees the memory and leaves a dangling pointer.
*/

// Node class
class Node {
public:
    int data;       // changeable: you can rename to val, value, etc.
    Node* next;     // changeable: you can rename to nextNode, link, etc.

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Function to print list (unchanged)
void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Delete node from head
void deleteHead(Node*& head) {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    head = head->next;    // move head to next node
    delete temp;          // free memory
}

// Delete node from tail
void deleteTail(Node*& head) {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    if (head->next == NULL) {
        // Only one node in the list
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    // Traverse to the second last node
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    // temp is now at second-last node
    delete temp->next;     // delete last node
    temp->next = NULL;      //point 2nd last node's next to NULL
}

// Delete at a given position (1-based index)
void deleteAtPosition(Node*& head, int pos) {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    if (pos == 1) {
        deleteHead(head);
        return;
    }

    Node* temp = head;
    // Move to node before the one to delete
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        cout << "Position out of bounds.\n";
        return;
    }

    Node* nodeToDelete = temp->next;
    temp->next = temp->next->next;
    delete nodeToDelete;
}

// MAIN
int main() {
    Node* head = NULL;

    // Manually building list: 10 -> 20 -> 30 -> 40 -> 50
    head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);

    cout << "Initial list: ";
    printList(head);

    deleteHead(head);
    cout << "After deleting head: ";
    printList(head);

    deleteTail(head);
    cout << "After deleting tail: ";
    printList(head);

    deleteAtPosition(head, 2);
    cout << "After deleting at position 2: ";
    printList(head);

    deleteAtPosition(head, 10);  // Invalid position
    printList(head);

    return 0;
}

/*
    🧠 Summary
    ----------
    - deleteHead() handles first node.
    - deleteTail() uses traversal to reach second-last node.
    - deleteAtPosition() requires pointer logic and index handling.

    ⚠️ Always check for:
    - Empty list
    - Single node case
    - Invalid positions (like out of range)

    🔁 OUTPUT (may vary):
    Initial list: 10 -> 20 -> 30 -> 40 -> 50 -> NULL
    After deleting head: 20 -> 30 -> 40 -> 50 -> NULL
    After deleting tail: 20 -> 30 -> 40 -> NULL
    After deleting at position 2: 20 -> 40 -> NULL
    Position out of bounds.
    20 -> 40 -> NULL
*/
