
//int i=5;
//int *p=&i; creates a pointer to i
//int **p1=&p; creates a pointer to p, like a box which has the value=address of i and a new address
//int ***p2=&p1; creates a pointer to p1, like a box which has the value=address of p and a new address
#include <iostream>

using namespace std; 

// Case 1: Passing pointer by value (no effect on original pointer)
void changePointer(int* p) {
    int temp = 10;
    p = &temp;  // Changing pointer's address (only inside function)
}

// Case 2: Modifying value through pointer (affects original variable)
void changeValue(int* p) {
    *p = 20;  // Modifies value at the address
}

// Case 3: Passing pointer by reference (changes original pointer)
void changePointerByRef(int*& p) {    
    int temp = 30;
    p = &temp;  // Now the original pointer in main will also point to temp (but temp is local!)
}
void pointerToPointer(int** p) {
    int temp = 10;
    *p = &temp;  // Changing pointer's address (only inside function)
}
void changepointerbyref1(int*& p){
    p=new int(11);//lives for the whole program until deleted , should delete it to avoid memory leak
}
int main() {
    int x = 5;
    int* ptr = &x;

    cout << "Original value: " << x << endl;

    // Case 1: Pointer address change (no effect in main)
    changePointer(ptr);
    cout << "After changePointer: " << *ptr << " (No change, ptr is still pointing to x)" << endl;

    // Case 2: Value modification (affects main)
    changeValue(ptr);
    cout << "After changeValue: " << x << " (Changed, because *ptr modified x)" << endl;

    // Case 3: Changing pointer itself using reference
    changePointerByRef(ptr);
    cout << "After changePointerByRef: " << *ptr 
         << " (May cause issues, ptr now points to local temp which is destroyed!)" << endl;


    // Case 4: Pointer to pointer
    int* ptr2 = nullptr;
    pointerToPointer(&ptr2);
    cout << "After pointerToPointer: " << *ptr2 
         << " (ptr2 now points to local temp which is destroyed!)" << endl;

         
    int* ptr3= nullptr;
    changepointerbyref1(ptr3);
    cout << "After changepointerbyref1: " << *ptr3 
         << " (ptr3 now points to new int with value 11)" << endl;
    delete ptr3; // Freeing the dynamically allocated memory
    ptr3 = nullptr; // Avoid dangling pointer


    return 0;
}
