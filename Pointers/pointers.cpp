#include<iostream>
using namespace std;
int main() {

    // -------------------------------------------
    // 1. Introduction to Pointers
    // -------------------------------------------
    int x = 42; 
    int* ptr = &x;  

    cout << "Value of x: " << x << endl;
    cout << "Address of x: " << &x << endl;
    cout << "Pointer ptr storing address of x: " << ptr << endl;
    cout << "Value at the address stored in ptr (Dereferencing): " << *ptr << endl;

    // -------------------------------------------
    // 2. Pointer Declaration and Initialization
    // -------------------------------------------
    int a = 10;
    int* p1 = &a; 
    int* p2 = NULL; 
    int* p3 = nullptr; 
    p2 = &a;//better initialize p2 to nullptr than leaving it uninitialized as it can point to any garbage value outside of system memory

    cout << "Address of a using p1: " << p1 << endl;
    cout << "Null Pointer p2: " << p2 << endl;
    cout << "Null Pointer p3 (nullptr): " << p3 << endl;

    // -------------------------------------------
    // 3. Pointer Dereferencing
    // -------------------------------------------
    cout << "Value of a using *p1: " << *p1 << endl;

    // -------------------------------------------
    // 4. Pointer Arithmetic
    // -------------------------------------------
    int arr[5] = {10, 20, 30, 40, 50};
    int* arrPtr = arr; //or &arr[0] , arr[i]=i[arr]
    cout << "Array Element using pointer: " << *arrPtr << endl; 
    arrPtr++; 
    cout << "Next Element using pointer: " << *arrPtr << endl; 

    arrPtr += 2; 
    cout << "Element after moving 2 steps: " << *arrPtr << endl; 

    arrPtr--;
    cout << "Previous Element using pointer: " << *arrPtr << endl; 

    // -------------------------------------------
    // 5. Pointers and Arrays
    // -------------------------------------------
    cout << "Address of arr using arr: " << arr << endl;
    cout << "Address of arr using &arr[0]: " << &arr[0] << endl;
    cout << "First Element using Pointer: " << *arr << endl;
    cout << "Second Element using Pointer: " << *(arr + 1) << endl;

    // -------------------------------------------
    // 6. Pointer to Pointer (Double Pointer)
    // -------------------------------------------
    int b = 100;
    int* ptr1 = &b; 
    int** ptr2 = &ptr1; 

    cout << "Value of b using ptr1: " << *ptr1 << endl;
    cout << "Value of b using ptr2: " << **ptr2 << endl;

    // -------------------------------------------
    // 7. Dynamic Memory Allocation Using Pointers
    // -------------------------------------------
    int* dynamicInt = new int(50); 
    cout << "Value of dynamicInt: " << *dynamicInt << endl;
    cout << "Address of dynamicInt: " << dynamicInt << endl;

    delete dynamicInt; 
    dynamicInt = nullptr;

    // -------------------------------------------
    // 8. Pointer and Const
    // -------------------------------------------
    const int c = 30;
    const int* ptrConst = &c; 
    cout << "Value through ptrConst: " << *ptrConst << endl;

    int d = 40;
    int* const constPtr = &d; 
    cout << "Value through constPtr: " << *constPtr << endl;

    // -------------------------------------------
    // 9. Common Pointer Errors and Solutions
    // -------------------------------------------
    int* danglingPtr = new int(10);
    delete danglingPtr; 
    danglingPtr = nullptr; 

    // -------------------------------------------
    // 1. Pointers with Different Data Types
    // -------------------------------------------
    int num1 = 42;
    double num2 = 42.42;
    char letter = 'F';

    int* intPointer = &num1;      
    double* doublePointer = &num2; 
    char* charPointer = &letter;     

    cout << "Integer Value: " << *intPointer << " at Address: " << intPointer << endl;
    cout << "Double Value: " << *doublePointer << " at Address: " << doublePointer << endl;
    cout << "Char Value: " << *charPointer << " at Address: " << (void*)charPointer << endl; 

    // -------------------------------------------
    // 2. Pointer to Constant Data
    // -------------------------------------------
    const int constantNum = 100;
    const int* constPtrToConstNum = &constantNum; 
    cout << "Pointer to Const Value: " << *constPtrToConstNum << endl;

    // -------------------------------------------
    // 3. Constant Pointer
    // -------------------------------------------
    int variableNum = 150;
    int* const fixedPointer = &variableNum;
    cout << "Const Pointer Value: " << *fixedPointer << endl;
    *fixedPointer = 200; 
    cout << "Modified Value using Const Pointer: " << *fixedPointer << endl;

    // -------------------------------------------
    // 4. Pointer to Constant Data with Constant Pointer
    // -------------------------------------------
    const int finalNum = 250;
    const int* const fullyConstPointer = &finalNum;
    cout << "Pointer to Const Data with Const Pointer: " << *fullyConstPointer << endl;

    // -------------------------------------------
    // 5. Pointer with Arrays
    // -------------------------------------------
    int array1[5] = {10, 20, 30, 40, 50};
    int* arrayPointer = array1; 
    cout << "Array using Pointer: ";
    for (int i = 0; i < 5; i++) {
        cout << *(arrayPointer + i) << " "; 
    }
    cout << endl;

    // -------------------------------------------
    // 6. Pointer to Char Arrays (Strings)
    // -------------------------------------------
    char text[] = "FreakyGPT";
    char* textPointer = text;
    cout << "String using Pointer: ";
    while (*textPointer != '\0') {
        cout << *textPointer;
        textPointer++;
    }
    cout << endl;

    // -------------------------------------------
    // 7. Pointer to Pointer (Double Pointer)
    // -------------------------------------------
    int singleValue = 99;
    int* ptrA = &singleValue; 
    int** ptrB = &ptrA; 

    cout << "Value of singleValue using ptrA: " << *ptrA << endl;
    cout << "Value of singleValue using ptrB: " << **ptrB << endl;

    // -------------------------------------------
    // 8. Dynamic Memory Allocation with Pointers
    // -------------------------------------------
    int* dynamicVar = new int(25); 
    cout << "Dynamic Value: " << *dynamicVar << endl;
    delete dynamicVar; 
    dynamicVar = nullptr; 

    int sizeOfArray = 5;
    int* dynamicArray = new int[sizeOfArray];
    for (int i = 0; i < sizeOfArray; i++) {
        dynamicArray[i] = i + 1; 
    }
    cout << "Dynamic Array: ";
    for (int i = 0; i < sizeOfArray; i++) {
        cout << dynamicArray[i] << " ";
    }
    cout << endl;
    delete[] dynamicArray;

    // -------------------------------------------
    // 9. Void Pointers
    // -------------------------------------------
    void* genericPointer;
    int numX = 15;
    double numY = 3.14159;
    genericPointer = &numX;
    cout << "Void Pointer storing int: " << *(int*)genericPointer << endl;
    genericPointer = &numY;
    cout << "Void Pointer storing double: " << *(double*)genericPointer << endl;

    // -------------------------------------------
    // 10. Pointer with Function Arguments
    // -------------------------------------------
    auto incrementValue = [](int* valuePtr) {
        *valuePtr += 10;
    };

    int inputValue = 50;
    cout << "Value before increment: " << inputValue << endl;
    incrementValue(&inputValue); 
    cout << "Value after increment: " << inputValue << endl;

    // -------------------------------------------
// 1. Pointer Copying
// -------------------------------------------
int val1 = 77;
int* copyPtr1 = &val1; // Pointer pointing to val1
int* copyPtr2 = copyPtr1;  // Copying copyPtr1 to copyPtr2 (Both point to val1)

cout << "Original Value using copyPtr1: " << *copyPtr1 << endl;
cout << "Copied Value using copyPtr2: " << *copyPtr2 << endl;

*copyPtr2 = 123; // Changing value using copyPtr2
cout << "Updated Value using copyPtr1: " << *copyPtr1 << endl; // Affects val1

// -------------------------------------------
// 2. Pointer Arithmetic
// -------------------------------------------
int numArray[] = {5, 15, 25, 35, 45};
int* numPtr = numArray; // Pointer to array

cout << "Value at numPtr: " << *numPtr << endl; // 5
numPtr++; // Move to next element
cout << "Value at numPtr after increment: " << *numPtr << endl; // 15

numPtr += 2; // Skip 2 elements
cout << "Value at numPtr after moving 2 steps: " << *numPtr << endl; // 35

numPtr--; // Move back one step
cout << "Value at numPtr after decrement: " << *numPtr << endl; // 25

// -------------------------------------------
// 3. Pointer Comparison
// -------------------------------------------
int* compPtr1 = &numArray[1];
int* compPtr2 = &numArray[4];

if (compPtr1 < compPtr2) {
    cout << "compPtr1 points to a lower memory address than compPtr2" << endl;
} else {
    cout << "compPtr1 points to a higher memory address than compPtr2" << endl;
}

// -------------------------------------------
// 4. Pointer Subtraction
// -------------------------------------------
int ptrDiff = compPtr2 - compPtr1; // Calculate how many elements apart they are
cout << "Difference between pointers: " << ptrDiff << " elements" << endl;

// -------------------------------------------
// 5. Null and Dangling Pointer Handling
// -------------------------------------------
int* nullCheckPtr = nullptr; // Null pointer initialization
if (!nullCheckPtr) {
    cout << "nullCheckPtr is a nullptr, no memory address assigned." << endl;
}

int* safePtr = new int(55);
delete safePtr; // Memory freed
safePtr = nullptr; // Prevents dangling pointer issues

    return 0;
}

//pointer size always 8 bytes in 64 bit system and 4 bytes in 32 bit system
// pInt++; Moves by sizeof(int) = 4 bytes on a 32-bit system, 4 or 8 bytes on 64-bit
// pDouble++; Moves by sizeof(double) = 8 bytes
// pChar++; Moves by sizeof(char) = 1 byte

/* size of pointers
int arr[5];
int* p=arr;
cout<<sizeof(arr)<<" "<<sizeof(p)<<" "<<sizeof(&arr[0])<<" "<<sizeof(*p)<<endl;
//output: 20 8 8 4
//size of arr is 20 because it is an array of 5 integers, each integer takes 4 bytes
//size of p is 8 because it is a pointer to an integer, which takes 8 bytes in a 64-bit system
//size of &arr[0] is 8 because it is a pointer to the first element of the array, which takes 8 bytes in a 64-bit system
//size of *p is 4 because it is an integer, which takes 4 bytes
*/


//for character arrays
// char arr[5]="abcd"; //size of arr is 5 because it is an array of 5 characters, each character takes 1 byte
// char* p=arr; 
//cout<<char;
//output is abcd, not address of arr because it is a character array and when we print it, it prints the string
//char ch[5]="abcd";
//cout *c=&ch[0];
//cout<<c<<endl; //output is abcd, not address of arr because it is a character array and when we print it, it prints the string
