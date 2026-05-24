#include <iostream>
#include <vector>
#include <list>
#include <set>
#include <iterator> // Required for advance(), next(), prev()
using namespace std;

int main() {
    // 1. What is an Iterator?
    // - An iterator is an object that enables traversal through elements of a container.
    // - It works similarly to pointers but provides a unified way to access elements in different containers.

    // 2. Why Do We Need Iterators?
    // - Provides a common interface to iterate over various data structures.
    // - Simplifies traversal without using direct indexing (useful for non-contiguous memory containers like lists).
    // - Essential for STL algorithms (sort, find, etc.).
    
    // 3. Types of Iterators in C++ STL
    // - Input Iterator: Read-only, moves forward one step.
    // - Output Iterator: Write-only, moves forward one step.
    // - Forward Iterator: Can read/write, moves forward only.
    // - Bidirectional Iterator: Moves both forward and backward.
    // - Random Access Iterator: Can jump to any element directly.

    // 4. Declaration and Initialization of Iterators
    vector<int> vec = {10, 20, 30, 40, 50};
    vector<int>::iterator it; // Traditional iterator declaration

    cout << "Traversing Vector using Iterator: ";
    for (it = vec.begin(); it != vec.end(); ++it) {
        cout << *it << " "; // Dereferencing to access value
    }
    cout << endl;

    // Using auto keyword for easier iterator declaration
    cout << "Traversing Vector using auto keyword: ";
    for (auto it2 = vec.begin(); it2 != vec.end(); ++it2) {
        cout << *it2 << " ";
    }
    cout << endl;

    // Iterators for other containers
    list<int> myList = {5, 10, 15, 20};
    list<int>::iterator lit = myList.begin(); // Iterator for list

    cout << "Traversing List using Iterator: ";
    for (; lit != myList.end(); ++lit) {
        cout << *lit << " ";
    }
    cout << endl;

    set<int> mySet = {7, 14, 21, 28};
    set<int>::iterator sit = mySet.begin(); // Iterator for set

    cout << "Traversing Set using Iterator: ";
    for (; sit != mySet.end(); ++sit) {
        cout << *sit << " ";
    }
    cout << endl;

    // 5. Operations on Iterators
    // - begin(): Points to the first element of the container.
    // - end(): Points to the position just after the last element (invalid position).
    // - advance(): Moves iterator forward by a specific number of steps.
    // - next(): Returns a new iterator moved forward by specified steps.
    // - prev(): Returns a new iterator moved backward by specified steps.

    cout << "Demonstrating advance(): ";
    it = vec.begin();
    advance(it, 3); // Moving to the 4th element
    cout << *it << endl; // Should print 40

    cout << "Using next(): ";
    cout << *next(vec.begin(), 3) << endl; // Moves 3 steps from start, should print 40

    cout << "Using prev(): ";
    cout << *prev(vec.end(), 2) << endl; // Moves 2 steps backward from end, should print 40

    return 0;
}
