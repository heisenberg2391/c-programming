#include<iostream>
using namespace std;
class nope{
    public:
    int bata;
    nope* nxt;
    nope(int value){
        bata=value;
        nxt=NULL;
    }

};
void print(nope* &head){  //only works for nope, insertion too
    cout<<"Linked List: ";
    nope* temp=head;
    while(temp!=NULL){
        cout<<temp->bata<<" -> ";
        temp=temp->nxt;
    }
    cout<<"NULL"<<endl;
}
void front(nope* &head, int value) {
    nope* newNode = new nope(value); // Create a new node
    newNode->nxt = head; // Point the new node to the current head
    head = newNode; // Update head to point to the new node
}

void end(nope*& head, int val) { //one more method look in doubleLL.cpp
    nope* newNode = new nope(val);

    if (head == NULL) {
        head = newNode;
        return;
    }

    nope* temp = head;
    while (temp->nxt != NULL) {
        temp = temp->nxt;
    }

    temp->nxt = newNode;
}

// Insert at a specific position (1-based index)
void insertAtPosition(nope*& head, int pos, int val) {
    if (pos == 1) {
        front(head, val);
        return;
    }

    nope* newNode = new nope(val);
    nope* temp = head;

    // Traverse to position - 1
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->nxt;
    }

    // If position is greater than length
    if (temp == NULL) {
        cout << "Position out of bounds." << endl;
        return;
    }

    newNode->nxt = temp->nxt;
    temp->nxt = newNode;
}
int main(){
    nope* node1 = new nope(10);
    nope* node2 = new nope(20);
    nope* node3 = new nope(30);
    node1->nxt = node2; // node1 points to node2
    node2->nxt = node3; // node2 points to node3
    nope* head = node1; // head points to the first node
    print(head); // Print the linked list
    front(head, 5); // Insert 5 at the front
    print(head); // Print the linked list after insertion at front
    end(head, 40); // Insert 40 at the end
    print(head); // Print the linked list after insertion at end
    insertAtPosition(head, 3, 25); // Insert 25 at position 3
    print(head); // Print the linked list after insertion at position 3
    return 0; // Exit the program
}