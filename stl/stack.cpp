#include<iostream>
#include<stack> // For using stack STL
using namespace std;

int main() {

    // 1. Introduction to Stack
    // A stack is a linear data structure that follows the LIFO (Last In, First Out) principle.
    // It means the last element inserted is the first one to be removed.
    // Think of a stack of plates, where the topmost plate is accessed first.

    // 2. Creating a Stack
    stack<int> s; // Declare an empty stack of integers

    // 3. Push Operation (Inserting Elements)
    // Push adds elements to the top of the stack. O(1) time complexity.
    s.push(10); 
    s.push(20);
    s.push(30);
    cout << "Elements pushed into the stack." << endl;

    // 4. Pop Operation (Removing Elements)
    // Pop removes the topmost element. O(1) time complexity.
    cout << "Popping the top element: ";
    s.pop();
    cout << "Top element removed." << endl;

    // 5. Top Operation
    // Top gives access to the topmost element without removing it. O(1) time complexity.
    cout << "Current Top Element: " << s.top() << endl;

    // 6. Size Operation
    // Returns the number of elements in the stack. O(1) time complexity.
    cout << "Stack Size: " << s.size() << endl;

    // 7. Empty Check
    // Checks whether the stack is empty or not. O(1) time complexity.
    if (s.empty()) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack is not empty." << endl;
    }

    // 8. Clearing the Stack
    // Stacks have no direct clear() function. To empty it, pop all elements.
    while (!s.empty()) {
        s.pop();
    }
    cout << "Stack is now cleared." << endl;

    // 9. Advantages of Stack
    // - Efficient for maintaining LIFO order
    // - Simple operations with O(1) time complexity
    // - Ideal for implementing algorithms like DFS, balanced parentheses check, etc.

    // 10. Disadvantages of Stack
    // - Limited access to elements (can only access the top element)
    // - Not suitable for searching or sorting

    // 11. When to Use Stack
    // - Undo/Redo operations in editors
    // - Backtracking problems like maze-solving
    // - Expression evaluation and syntax parsing

    // 12. Comparison: Stack vs. Vector/Deque/Linked List
    // - **Stack**: Best for LIFO operations, O(1) push, pop, and top.
    // - **Vector**: Efficient for random access but not for LIFO tasks.
    // - **Deque**: Allows both front and back operations, unlike stack which only uses one end.
    // - **Linked List**: Can be used for stack-like operations but with extra memory usage.

    return 0;
}
