#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main() {

    // 1. Sorting Algorithm
    // sort() function is used to sort the elements in ascending order by default.
    // Time Complexity: O(n log n)
    vector<int> vec = {5, 3, 8, 1, 2};
    sort(vec.begin(), vec.end());
    cout << "Sorted Vector: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 2. Reverse Algorithm
    // reverse() function reverses the order of elements in a container.
    // Time Complexity: O(n)
    reverse(vec.begin(), vec.end());
    cout << "Reversed Vector: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 3. Max and Min
    // max_element() and min_element() return iterators to the maximum and minimum elements.
    // Time Complexity: O(n)
    cout << "Max Element: " << *max_element(vec.begin(), vec.end()) << endl;
    cout << "Min Element: " << *min_element(vec.begin(), vec.end()) << endl;

    // 4. Binary Search
    // binary_search() checks whether an element exists in a sorted container.
    // Time Complexity: O(log n)
    sort(vec.begin(), vec.end()); // Ensure sorted for binary search
    cout << "Is 3 present? " << (binary_search(vec.begin(), vec.end(), 3) ? "Yes" : "No") << endl;

    // 5. Lower Bound and Upper Bound
    // lower_bound() returns iterator to the first element not less than key
    // upper_bound() returns iterator to the first element greater than key
    // Time Complexity: O(log n)
    cout << "Lower Bound of 3: " << *lower_bound(vec.begin(), vec.end(), 3) << endl;
    cout << "Upper Bound of 3: " << *upper_bound(vec.begin(), vec.end(), 3) << endl;

    // 6. Count Algorithm
    // count() returns the number of occurrences of an element
    // Time Complexity: O(n)
    cout << "Count of 3: " << count(vec.begin(), vec.end(), 3) << endl;

    // 7. Find Algorithm
    // find() returns iterator to the first occurrence of an element
    // Time Complexity: O(n)
    auto it = find(vec.begin(), vec.end(), 3);
    if (it != vec.end()) cout << "3 found at position: " << it - vec.begin() << endl;
    else cout << "3 not found." << endl;

    // 8. Swap Algorithm
    // swap() is used to swap the values of two variables
    // Time Complexity: O(1)
    int a = 5, b = 10;
    swap(a, b);
    cout << "After Swap: a = " << a << ", b = " << b << endl;

    // 9. Fill Algorithm
    // fill() is used to assign a particular value to all elements within a range
    // Time Complexity: O(n)
    fill(vec.begin(), vec.end(), 100);
    cout << "After Fill: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 10. Unique Algorithm
    // unique() removes consecutive duplicate values, but does not shrink container size
    // Time Complexity: O(n)
    vector<int> dupVec = {1, 2, 2, 3, 3, 3, 4};
    auto newEnd = unique(dupVec.begin(), dupVec.end());
    cout << "After Unique: ";
    for (auto it = dupVec.begin(); it != newEnd; ++it) cout << *it << " ";
    cout << endl;

    return 0;
}
