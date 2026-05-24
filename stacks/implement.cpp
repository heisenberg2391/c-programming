#include<iostream>
using namespace std;

class Stack{
    //properties
public:
    //data members
    //we will use an array to implement the stack
    //we will use a dynamic array to implement the stack, so that we can create a stack of any size
    //we will use a pointer to point to the array

    int *arr;
    int size;
    int top;
    //behaviour
    Stack (int size){  //constructor to initialize the stack, when we write stack s(5), it will call this constructor
        this->size=size; //when we use this->, it refers to the current object's member variable, object is created when we write Stack s(5)
        arr=new int[size]; //new int[size] allocates memory for the array dynamically
        top=-1; //top is -1 when the stack is empty, it will be incremented when we push an element to the stack
    }
    //function to push an element to the stack
    void push(int element){
        if (top==size-1){ //if top is equal to size-1, it means the stack is full
            cout<<"Stack Overflow"<<endl; //we cannot push an element to the stack
            return;
        }
        top++; //increment the top
        arr[top]=element; //assign the element to the top of the stack

    }

    void pop(){
        if (top==-1){ //if top is -1, it means the stack is empty
            cout<<"Stack Underflow"<<endl; //we cannot pop an element from the stack
            return;
        }
        top--; //decrement the top to remove the element from the stack
        
    }
    
};
int main() {
 

    return 0;
}
//using linked list
//two stack using an array