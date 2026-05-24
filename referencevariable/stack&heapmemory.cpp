#include<iostream>
using namespace std;
int main(){
    //heap memory is used for dynamic memory allocation, it is larger than stack memory
    char ch='c';
    char *p= new char; //creating a pointer to char in heap memory
    //the pointer p is created in stack memory but the value it points to is in heap memory, pointer takes 8 byte and char 1, so 9 bytes
    //see variablesize array in 2d arrays 
    delete p; //always free heap memory manually after code
}