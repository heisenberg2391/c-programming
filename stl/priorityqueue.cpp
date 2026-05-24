#include<iostream>
#include<queue> // For using priority_queue STL
using namespace std;

int main() {

    // 1. Introduction to Priority Queue
    // A priority queue is a type of queue where each element has a priority.
    // The element with the highest priority is served first (not necessarily in FIFO order).
    // By default, C++ implements a Max-Heap for priority queues, meaning the largest element is always on top.

    // 2. Creating a Priority Queue
    priority_queue<int> pq; // Max-Heap (default)
    
    // If you want a Min-Heap, use this:
    priority_queue<int, vector<int>, greater<int>> min_pq;

    // 3. Push Operation (Inserting Elements)
    // Push adds elements based on their priority. O(log n) time complexity.
    pq.push(20);
    pq.push(10);
    pq.push(30);
    pq.push(15);

    cout << "Elements pushed into the priority queue." << endl;

    // 4. Top Operation
    // The top() function returns the element with the highest priority (largest for Max-Heap).
    cout << "Element with highest priority (Max-Heap): " << pq.top() << endl;

    // 5. Pop Operation (Removing Elements)
    // Pop removes the highest-priority element. O(log n) time complexity.
    cout << "Popping the highest-priority element: ";
    pq.pop();
    cout << "Now the top element is: " << pq.top() << endl;

    // 6. Size Operation
    // Returns the number of elements in the priority queue. O(1) time complexity.
    cout << "Priority Queue Size: " << pq.size() << endl;

    // 7. Empty Check
    // Checks if the priority queue is empty or not. O(1) time complexity.
    if (pq.empty()) {
        cout << "Priority queue is empty." << endl;
    } else {
        cout << "Priority queue is not empty." << endl;
    }

    // 8. Using Min-Heap Priority Queue
    // In a Min-Heap, the smallest element has the highest priority.
    min_pq.push(20);
    min_pq.push(10);
    min_pq.push(30);
    cout << "Element with highest priority in Min-Heap: " << min_pq.top() << endl;

    //listing the elements of max heap
    cout<<"elements of max heap are: ";
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    cout<<endl;
    //listing the elements of min heap
    cout<<"elements of min heap are: ";
    while(!min_pq.empty()){
        cout<<min_pq.top()<<" ";
        min_pq.pop();
    }

    // 9. Clearing the Priority Queue
    // Priority queue has no direct clear() method. To empty it, remove all elements using pop().
    while (!pq.empty()) {
        pq.pop();
    }
    cout << "Priority Queue is now cleared." << endl;

    // 10. Advantages of Priority Queue
    // - Efficiently manages data with priority, ensuring the highest or lowest value is always accessible in O(1).
    // - Ideal for algorithms like Dijkstra’s shortest path and Prim’s MST.

    // 11. Disadvantages of Priority Queue
    // - No direct access to elements other than the highest-priority one.
    // - Inserting and deleting elements is O(log n), slower compared to simple queues.

    // 12. When to Use Priority Queue
    // - Scheduling processes in an operating system
    // - Implementing graph algorithms like Dijkstra's or Prim's
    // - Handling real-time data where priorities change dynamically

    // 13. Comparison: Priority Queue vs. Other Structures
    // - **Priority Queue**: Maintains order by priority, O(log n) push and pop.
    // - **Queue**: Maintains FIFO order, O(1) push and pop.
    // - **Stack**: LIFO order, no concept of priority, O(1) push and pop.
    // - **Deque**: Allows insertion and deletion from both ends, O(1) push and pop.

    return 0;
}
