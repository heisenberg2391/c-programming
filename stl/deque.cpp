#include<iostream>
#include<deque>
#include<algorithm> // For sort, reverse, etc.
using namespace std;

int main() {
    // 1. Declaration and Initialization
    deque<int> dq1; // Empty deque
    deque<int> dq2(5, 10); // Deque with 5 elements, each initialized to 10
    deque<int> dq3 = {1, 2, 3, 4, 5}; // Initialization using initializer list

    // 2. Accessing Elements
    cout << "Element at index 2: " << dq3[2] << endl; // Using [] operator for direct access
    cout << "First Element: " << dq3.front() << endl; // Access first element
    cout << "Last Element: " << dq3.back() << endl; // Access last element

    // 3. Adding and Removing Elements
    dq3.push_back(6); // Add element at the end (O(1))
    dq3.push_front(0); // Add element at the front (O(1))
    dq3.pop_back(); // Remove last element (O(1))
    dq3.pop_front(); // Remove first element (O(1))

    dq3.insert(dq3.begin() + 2, 99); // Insert 99 at index 2 (O(n) in worst case)
    dq3.erase(dq3.begin() + 2); // Remove element at index 2 (O(n))

    // 4. Size and Capacity
    cout << "Size: " << dq2.size() << endl; // Number of elements
    cout << "Deque is empty: " << (dq2.empty() ? "Yes" : "No") << endl; // Check if deque is empty

    // Unlike vector, deque has no capacity() or reserve() as it dynamically manages memory in blocks.

    // 5. Iterating Through Deque
    cout << "Deque elements using iterator: ";
    for (auto it = dq2.begin(); it != dq2.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "Deque elements using range-based loop: ";
    for (int val : dq2) {
        cout << val << " ";
    }
    cout << endl;

    // 6. Sorting and Reversing
    deque<int> dq4 = {5, 1, 4, 2, 3};
    sort(dq4.begin(), dq4.end()); // Sort in ascending order (O(n log n))
    reverse(dq4.begin(), dq4.end()); // Reverse the deque

    cout << "Sorted and Reversed Deque: ";
    for (int val : dq4) cout << val << " ";
    cout << endl;

    // 7. Searching
    if (binary_search(dq4.begin(), dq4.end(), 3))
        cout << "3 found in deque." << endl;
    else
        cout << "3 not found in deque." << endl;

    // 8. Other Functions
    dq4.resize(7, 100); // Resize deque to size 7 with new elements initialized to 100
    cout << "After resizing: ";
    for (int val : dq4) cout << val << " ";
    cout << endl;

    // Unlike vectors, deque does not have shrink_to_fit() as it manages memory blocks efficiently.

    cout << "Final deque state: ";
    for (int val : dq4) cout << val << " ";
    cout << endl;

    /* 
    Use `vector` if you need fast random access and efficient end insertions.
    Use `deque` if you need frequent insertions and deletions at both ends.
    */

    return 0;
}
