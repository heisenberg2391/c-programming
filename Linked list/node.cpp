// LinkedList_Part1_Basics.cpp
#include <iostream>
using namespace std;

/*
    ✅ What is a Linked List?
    - A data structure used to store a collection of elements (called nodes).
    - Each node contains:
      1. Data
      2. A pointer to the next node

    ✅ Advantage:
    - Dynamic size
    - Easy insertion/deletion

    ✅ Disadvantage:
    - No random access (unlike arrays)
    - Extra memory for pointers
*/

// Node definition (Structure of a Node)


class Node {
public:
    int data;       // data field
    Node* next;     // pointer to the next node

    // Constructor
    Node(int val) {
        data = val; // initialize data with the given value
        next = NULL; //next pointer initialized to NULL
    }
};

void print(Node* &head){
    cout << "Linked List: ";
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next; // Move to the next node
    }
    cout << "NULL" << endl;
}

int main() {
    // Step 1: Creating individual nodes manually
    Node* node1 = new Node(10);     // creates a node with data = 10, node 1 is a pointer to the first node
    Node* node2 = new Node(20);     //new means dynamic memory allocation
    Node* node3 = new Node(30);

    // Step 2: Linking nodes together
    node1->next = node2; // node1 points to node2
    node2->next = node3; //next means pointer to the next node
    //✅ node1 points to the first node.
//The next pointer inside that first node points to node2.



    // Step 3: Head pointer to the first node
    Node* head = node1; // head points to the first node
    //other pointers are not needed to be saved, as we can traverse from head
    // Note: node3->next is NULL by default, indicating the end of the list
    cout<< node1->data << endl; // Output: 10
    cout<< node2->data << endl; // Output: 20
    // Step 4: Print the list
    print(head);

    return 0;
}

/*
    🔁 OUTPUT:
    Linked List: 10 -> 20 -> 30 -> NULL 

    🧠 Notes:
    - Always keep a pointer to the head of the list.
    - temp is used for traversal so that head isn't lost.
    - next == NULL means end of list.

    💡 TIP: Practice creating and printing different lists manually.
*/

/*
 Given This Code:

Node* one = new Node(1);
Node* two = new Node(2);
one->next = two;
What Happens?
one is a pointer to a Node object with value 1.

two is a pointer to a Node object with value 2.

one->next = two; means you're connecting the first node (one) to the second node (two).

So now, you have:

[1] -> [2] -> NULL
👇 Now Compare This:

Node* one = new Node(1);
one->next = new Node(2);
What's Happening Here?
You create one (a pointer to a new node with value 1).

Then you directly set its next pointer to a newly created node with value 2 — but this node isn't saved in any other pointer like two.

You still get:

css
Copy
Edit
[1] -> [2] -> NULL
So, is two unnecessary?
✅ Yes — technically, two is unnecessary if you're not planning to reuse or refer to it later.

But 👇

🧠 Important Notes:
Version	Keeps reference to second node?	Useful when?
Node* two = new Node(2);	✅ Yes	You plan to use two again (e.g., connect it elsewhere, debug, print, etc.)
one->next = new Node(2);	❌ No	You just want to attach a new node and forget about it

🛠️ Example Use Case:
cpp
Copy
Edit
Node* one = new Node(1);
one->next = new Node(2);
cout << one->next->data;  // prints 2
But you can't write cout << two->data; because you never defined two.


*/