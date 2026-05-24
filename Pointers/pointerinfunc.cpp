#include<iostream>
using namespace std;
void print(int *p){
    cout<<*p<<endl;
}
void printPointer(int* p) {
    cout << "Pointer Address: " << p << ", Value: " << *p << endl;
}

void updatePointer(int* p) {
    p = p + 1; // Moves the pointer to the next integer location, but only inside the function
}
void updateValue(int* p) {
    *p = *p + 1; // Increments the value at the pointer location
}
int getsum(int *arr,int size){
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
    int value=6;
    int *p=&value;
    print(p); // Passing pointer to function

    int arr[] = {10, 20, 30};
    int* q = arr; // q points to the first element

    printPointer(q);  // Prints the address and value
    updatePointer(q); // This does not change q in main
    printPointer(q); 
    cout<<getsum(arr+1,3)<<endl; // Still prints the same address
}//but if we change *q (*q=*q+1) then it will change the value of the first element of the array
// //but if we change q=q+1 then it will change the address of q in main function only

//when we pass an array to a function, actually
//its pointer to the first element is passed, so we can change the value of the first element of the array in the function
//but we cannot change the address of the array in the function, it will only change in the function and not in the main function
//if we write cout << sizeof(arr) it will display 8, which is the size of the pointer, not the size of the array
