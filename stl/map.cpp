#include<iostream>
#include<map>
using namespace std;

int main() {
    // 1. Declaration and Initialization
    // Map stores key-value pairs, where keys are unique and sorted in ascending order by default
    map<int, string> myMap; // Declaration of an empty map

    // Initializing with key-value pairs
    map<int, string> map1 = {{1, "Apple"}, {2, "Banana"}, {3, "Cherry"}};

    // 2. Inserting Elements
    // Elements are inserted using the insert() function or using the [] operator
    myMap[1] = "Mango"; // Insert using []
    myMap[2] = "Orange";
    myMap.insert({3, "Grapes"}); // Insert using insert() function

    cout << "Map Elements: ";
    for (auto it : myMap) {
        cout << "[" << it.first << ": " << it.second << "] ";
    }
    cout << endl;

    // Time Complexity: O(log n) for insertion due to tree-based implementation

    // 3. Accessing Elements
    // Access using [] operator (if key doesn't exist, it inserts with default value)
    cout << "Element with key 2: " << myMap[2] << endl;

    // Using at() to access (throws exception if key is not present)
    cout << "Using at() for key 3: " << myMap.at(3) << endl;

    // 4. Searching Elements
    // find() returns iterator to the element or map.end() if not found
    auto it = myMap.find(2);
    if (it != myMap.end()) {
        cout << "Found key 2 with value: " << it->second << endl;
    } else {
        cout << "Key 2 not found." << endl;
    }

    // count() checks if a key is present (only returns 0 or 1 since map has unique keys)
    cout << "Is key 4 present? " << (myMap.count(4) ? "Yes" : "No") << endl;

    // Time Complexity: O(log n) for find() and count()

    // 5. Deleting Elements
    // erase() deletes element using key or iterator
    myMap.erase(2); // Delete key 2
    cout << "After deleting key 2: ";
    for (auto it : myMap) {
        cout << "[" << it.first << ": " << it.second << "] ";
    }
    cout << endl;

    // Time Complexity: O(log n) for deletion

    // 6. Size and Empty
    cout << "Size of map: " << myMap.size() << endl;
    cout << "Is map empty? " << (myMap.empty() ? "Yes" : "No") << endl;

    // 7. Iterating Through Map
    cout << "Iterating using iterator: ";
    for (auto it = myMap.begin(); it != myMap.end(); ++it) {
        cout << "[" << it->first << ": " << it->second << "] ";
    }
    cout << endl;

    // 8. Clearing Map
    myMap.clear(); // Removes all elements
    cout << "Map cleared. Size: " << myMap.size() << endl;

    return 0;
}

/*
Key Points to Remember:
1. Map stores unique key-value pairs in sorted order (by keys).
2. Keys are immutable once inserted, but values can be changed.
3. Map is implemented using Red-Black Trees, providing O(log n) time complexity for insertion, deletion, and access.
4. Use map when you need key-value associations and require quick look-ups.
5. Unlike unordered_map, map maintains sorted order, which is beneficial when order matters.
*/
