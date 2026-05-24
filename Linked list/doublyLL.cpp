// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* prev;
    node(int value){
        data=value;
        next=NULL;
        prev=NULL;
    }
};
void print(node* &head){
    
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void putatfront(node* &head, node* &tail, int value){
    if(head == NULL) {
        node* newnode = new node(value);
        head = newnode;
        tail = newnode;
        
        return;
    }
    node* newnode= new node(value);
    newnode->next=head;
    head->prev=newnode;
    head=newnode;
}
void putatend(node* &head, node* &tail, int value){
    if(tail == NULL) {
        node* newnode = new node(value);
        tail = newnode;
        head = newnode;
        return;
    }
    node* temp=new node(value);
    tail->next=temp;
    temp->prev=tail;
    tail=temp;
}

void putatposition(node* &head, node* &tail, int pos, int value){
    if(pos==1){
        putatfront(head, tail, value);
        return;
    }
    node* newnode=new node(value);
    node* temp=head;
    for(int i=1; i<pos-1 && temp!=NULL; i++){
        temp=temp->next;
    }
    if(temp==NULL){
        cout<<"Position out of bounds"<<endl;
        return;
    }
    newnode->next=temp->next;
    if(temp->next!=NULL) {
        temp->next->prev=newnode;
    }
    temp->next=newnode;
    newnode->prev=temp;
}

void deletion(node* &head, node* &tail, int position ){
    if(head == NULL) {
        cout << "List is empty, nothing to delete." << endl;
        return;
    }
    
    node* temp = head;
    
    if(position == 1) {
        head = head->next;
        if(head != NULL) {
            head->prev = NULL;
        }
        delete temp;
        return;
    }
    
    for(int i = 1; i < position && temp != NULL; i++) {
        temp = temp->next;
    }
    
    if(temp == NULL) {
        cout << "Position out of bounds." << endl;
        return;
    }
    
    if(temp->next != NULL) {
        temp->next->prev = temp->prev;
    } else {
        tail = temp->prev; // Update tail if we are deleting the last node
    }
    
    if(temp->prev != NULL) {
        temp->prev->next = temp->next;
    }
    
    delete temp;
}
int main() {
    node* node1=new node(10);
    node* head=node1;
    node* tail=node1;
    putatfront(head, tail, 11);
    putatfront(head, tail, 12);
    
    putatfront(head,tail, 8);
  
    putatend(head, tail,13);
    cout<<head->data<<endl;
    print(head);
    putatposition(head, tail, 3, 15);
    print(head);
    deletion(head, tail, 2);
    print(head);
    deletion(head, tail, 1);
    print(head);

    return 0;
}