#include<iostream>
using namespace std;
#include <stack>

int main(){
    //properties of stack
    //stack is a data structure that follows Last In First Out (LIFO) principle
    //it allows us to push elements onto the top and pop elements from the top
    //we can use the STL stack to implement a stack in C++

    stack<int> s; //creating a stack of integers
    //push elements to the stack
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    //pop elements from the stack
    s.pop(); //removes the top element (5)
    s.pop(); //removes the next top element (4)
    //check if the stack is empty
    if(s.empty()){
        cout << "Stack is empty" << endl;
    } else {
        cout << "Stack is not empty" << endl;
    }
    //get the size of the stack
    cout << "Size of stack: " << s.size() << endl;
    //access the top element of the stack
    if(!s.empty()) {
        cout << "Top element: " << s.top() << endl; //prints the current top element (3)
    } else {
        cout << "Stack is empty, no top element" << endl;
    }
    return 0;
}
