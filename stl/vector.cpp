#include<iostream>
#include<vector>
#include<algorithm> // For sort, reverse, etc.
using namespace std;

int main() {
    // 1. Declaration and Initialization
    vector<int> vec1; // Empty vector
    vector<int> vec2(5, 10); // Vector with 5 elements, each initialized to 10
    vector<int> vec3 = {1, 2, 3, 4, 5}; // Initialization using initializer list
    cout<<"empty or not "<<vec3.empty()<<endl;
    // 2. Accessing Elements
    cout << "Element at index 2: " << vec3[2] << endl; // Using [] operator, O(1) random access

    cout << "First Element: " << vec3.front() << endl; // Access first element
    cout << "Last Element: " << vec3.back() << endl; // Access last element

    // 3. Adding and Removing Elements
    vec3.push_back(6); // Add element at the end
    vec3.pop_back(); // Remove last element
    //pop from front 
    
    vec3.insert(vec3.begin() + 2, 99); // Insert 99 at index 2, insertion at front is O(n)
    vec3.erase(vec3.begin() + 2); // Remove element at index 2 O(n)
    vec3.clear(); // Remove all elements

    // 4. Size and Capacity
    cout << "Size: " << vec2.size() << endl; // Number of elements
    cout << "Capacity: " << vec2.capacity() << endl; // Actual allocated storage

    //copying a vector to another vector
    vector<int> vec5 = {1, 2, 3};
    vector<int> vec6{vec5};
    for(int i:vec6){
        cout<<i<<" ";
    }
cout<<endl;
    // 5. Iterating Through Vector
    cout << "Vector elements using iterator: ";
    for (auto it = vec2.begin(); it != vec2.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "Vector elements using range-based loop: ";
    for (int val : vec2) {
        cout << val << " ";
    }
    cout << endl;

    // 6. Sorting and Reversing
    vector<int> vec4 = {5, 1, 4, 2, 3};
    sort(vec4.begin(), vec4.end()); // Sort in ascending order
    reverse(vec4.begin(), vec4.end()); // Reverse the vector

    cout << "Sorted and Reversed Vector: ";
    for (int val : vec4) cout << val << " ";
    cout << endl;

    // 7. Searching
    if (binary_search(vec4.begin(), vec4.end(), 3))
        cout << "3 found in vector." << endl;
    else
        cout << "3 not found in vector." << endl;

    // 8. Other Functions
    vec4.resize(7, 100); // Resize vector to size 7 with new elements initialized to 100
    cout << "After resizing: ";
    for (int val : vec4) cout << val << " ";
    cout << endl;

    vec4.shrink_to_fit(); // Reduce capacity to fit size

    cout << "Final vector state: ";
    for (int val : vec4) cout << val << " ";
    cout << endl;

    return 0;
}
//capacity is the size of the underlying array which is always greater than or equal to the size of the vector,
//size is the number of elements in the vector, if capacity is 3
//and we add 4th element then the capacity will be doubled to 6 and size will be 4
//if we remove 2 elements then size will be 2 but capacity will remain 6

// The difference between vec[2] and vec.at(2) lies in how they handle bounds checking:

// ✅ vec[2]
// No Bounds Checking:
// Directly accesses the element at index 2 without checking if it is within bounds.
// Fast (O(1)):
// Slightly faster than at() because it skips the safety check.
// Unsafe:
// If the index is out of bounds, it results in undefined behavior (which could crash the program or corrupt memory).
// Use Case:
// Suitable when you are sure the index is valid, especially in performance-critical applications.
// Example:

// cpp
// Copy
// Edit
// vector<int> vec = {10, 20, 30};
// cout << vec[2]; // Output: 30
// cout << vec[5]; // Undefined behavior (May crash or give garbage value if out of bounds)
// ✅ vec.at(2)
// Bounds Checking:
// Performs a check to ensure the index is within the valid range.
// Exception Handling:
// Throws an out_of_range exception if the index is invalid.
// Slightly Slower (O(1)):
// Due to the extra safety check.
// Safe:
// Prevents crashes by notifying the program of errors.
// Use Case:
// Preferred when working with uncertain input or when safety is a concern.