#include<iostream>
#include<queue> // For using queue STL
using namespace std;

int main() {

    // 1. Introduction to Queue
    // A queue is a linear data structure that follows the FIFO (First In, First Out) principle.
    // It means the first element inserted is the first one to be removed.
    // Think of a queue of people at a ticket counter, where the first person in line gets served first.

    // 2. Creating a Queue
    queue<int> q; // Declare an empty queue of integers

    // 3. Push Operation (Inserting Elements)
    // Push adds elements to the end (back) of the queue. O(1) time complexity.
    q.push(10); 
    q.push(20);
    q.push(30);
    cout << "Elements pushed into the queue." << endl;

    // 4. Pop Operation (Removing Elements)
    // Pop removes elements from the front of the queue. O(1) time complexity.
    cout << "Popping the front element: ";
    q.pop();
    cout << "Front element removed." << endl;

    // 5. Front and Back Operations
    // - `front()` gives access to the front element (first element). O(1) time complexity.
    // - `back()` gives access to the back element (last element). O(1) time complexity.
    cout << "Current Front Element: " << q.front() << endl;
    cout << "Current Back Element: " << q.back() << endl;

    // 6. Size Operation
    // Returns the number of elements in the queue. O(1) time complexity.
    cout << "Queue Size: " << q.size() << endl;

    // 7. Empty Check
    // Checks whether the queue is empty or not. O(1) time complexity.
    if (q.empty()) {
        cout << "Queue is empty." << endl;
    } else {
        cout << "Queue is not empty." << endl;
    }

    // 8. Clearing the Queue
    // Queues do not have a direct clear() function. To empty it, remove all elements using pop().
    while (!q.empty()) {
        q.pop();
    }
    cout << "Queue is now cleared." << endl;

    // 9. Advantages of Queue
    // - Follows FIFO, making it ideal for scheduling tasks and managing processes.
    // - Efficient O(1) time complexity for push, pop, front, and back operations.
    // - Useful for algorithms like BFS (Breadth-First Search).

    // 10. Disadvantages of Queue
    // - No random access to elements (unlike vectors).
    // - Requires additional memory to store pointers if implemented using linked lists.

    // 11. When to Use Queue
    // - Task scheduling in operating systems
    // - Print spooling in printers
    // - Breadth-First Search in graphs

    // 12. Comparison: Queue vs. Stack/Vector/Deque
    // - **Queue**: Best for FIFO operations, O(1) push, pop, front, and back.
    // - **Stack**: Ideal for LIFO tasks where last element needs to be accessed first.
    // - **Vector**: Efficient for random access, but inserting and deleting elements is not as efficient as in a queue.
    // - **Deque**: Allows insertion and deletion from both ends, making it more flexible than a queue.

    return 0;
}
