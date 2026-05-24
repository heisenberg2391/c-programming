#include<iostream>
using namespace std;

int main() {
    // 1. Declaration and Initialization
    // A 2D array can be thought of as an array of arrays.
    // Syntax: datatype array_name[rows][columns];
    int arr[3][4]; // Declaration of a 3x4 matrix (3 rows and 4 columns)
    
    // Initializing with values
    int arr1[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // 2. Input and Output
    cout << "Enter 9 elements for a 3x3 matrix:" << endl;
    for(int i = 0; i < 3; i++) { // Rows
        for(int j = 0; j < 3; j++) { // Columns
            cin >> arr1[i][j]; // Input for each element
        }
    }

    cout << "Matrix is:" << endl;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr1[i][j] << " "; // Print each element
        }
        cout << endl;
    }

    // 3. Accessing Elements
    // You can access an element using the row and column index
    cout << "Element at (1,2) is: " << arr1[1][2] << endl; // Output: 6

    // 4. Operations on 2D Arrays
    // a) Sum of all elements
    int sum = 0;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            sum += arr1[i][j];
        }
    }
    cout << "Sum of all elements: " << sum << endl;

    // b) Transpose of Matrix
    cout << "Transpose of Matrix:" << endl;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr1[j][i] << " "; // Swapping rows and columns
        }
        cout << endl;
    }

    // 5. Advantages of 2D Arrays
    // - Efficient for representing matrices and tabular data.
    // - Useful for algorithms like matrix multiplication and image processing.
    // - Provides easy and constant-time access to elements using indices.

    // 6. Limitations of 2D Arrays
    // - Fixed size: The array size needs to be defined at compile time.
    // - Memory Inefficient: Unused memory may lead to wastage if declared larger than necessary.
    // - No Built-in Operations: Unlike vectors, 2D arrays don’t provide built-in methods.

    return 0;
}
//dont write int arr[n] and then initialize it, system creates a stack memory for it but if we choose bigger size 
//of n then it will create a stack overflow error, so always declare it with a fixed size