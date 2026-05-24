#include <iostream>
#include <set>
using namespace std;

int main() {
    // 1. Introduction to Set
    // - A set is a container that stores unique elements in a sorted order (by default).
    // - It uses a balanced binary search tree (like a Red-Black tree) for storing elements.
    // - Time Complexity: All operations (insert, delete, search) take O(log n) time.

    // 2. Declaration and Initialization
    set<int> mySet; // Empty set of integers
    set<int> mySet2 = {10, 20, 30, 40}; // Set initialized with values
    set<string> mySet3({"apple", "banana", "orange"}); // Set of strings

    cout << "Initial Set Elements: ";
    for (int val : mySet2) {
        cout << val << " ";
    }
    cout << endl;

    // 3. Inserting and Removing Elements
    // - Insert ensures uniqueness (duplicates are ignored).
    // - Time Complexity: O(log n) for both insertion and deletion.
    mySet.insert(25); 
    mySet.insert(10); // Duplicate, will be ignored
    mySet.insert(35);
    
    cout << "Set after Inserting Elements: ";
    for (int val : mySet) {
        cout << val << " ";
    }
    cout << endl;

    mySet.erase(25); // Remove element if it exists, O(log n)
    cout << "Set after Erasing 25: ";
    for (int val : mySet) {
        cout << val << " ";
    }
    cout << endl;

    // 4. Accessing and Searching
    // - Direct access using index is not possible in sets.
    // - Use iterators or find() for element access.
    // - Time Complexity: O(log n) for search using find().
    set<int>::iterator it = mySet2.find(30); 
    if (it != mySet2.end()) {
        cout << "Element 30 found in Set." << endl;
    } else {
        cout << "Element 30 not found." << endl;
    }

    // 5. Size and Empty Check
    // - size() returns the number of elements, O(1).
    // - empty() checks if the set is empty, O(1).
    cout << "Size of Set: " << mySet.size() << endl; 
    cout << "Is Set Empty? " << (mySet.empty() ? "Yes" : "No") << endl;

    // Summary of Time Complexities:
    // - Insertion: O(log n)
    // - Deletion: O(log n)
    // - Search using find(): O(log n)
    // - Size and Empty Check: O(1)

    // 6. Important Properties of Set
    // - Elements are automatically sorted in ascending order (by default).
    // - Only unique elements are allowed.
    // - Best suited for scenarios that need no duplicates and require fast lookups.

    // 7. When to Use Set
    // - When you need unique elements without duplicates.
    // - When efficient searching and deletions are needed.
    // - Ideal for scenarios like finding unique numbers or storing sorted data.
    multiset<int> myMultiSet; // Allows duplicates
    myMultiSet.insert(10);
    myMultiSet.insert(20);
    myMultiSet.insert(10); // Duplicate allowed in multiset
    cout << "Multiset Elements: ";// Displaying multiset elements
    for (int val : myMultiSet) {
        cout << val << " ";
    }
    return 0;
}
