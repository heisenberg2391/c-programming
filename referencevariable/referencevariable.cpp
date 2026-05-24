#include<iostream>
using namespace std;
int update(int n){
    n++;
    return n; //this will not change the value of n in main function as it is passed by value, creates a oopy of n
}
int update2(int &n){  
    n++;
    return n; //this will change the value of n in main function as it is passed by reference, changes the value at the address
}
int main(){
    int i=4;
    int& j=i; // j is a reference to i
    //now j and i point to the same memory location, write j or i anywhere it will give the same effect
    j++;
    cout<<i<<endl; // Output: 5
    cout<<j<<endl; // Output: 5
    update(i);
    cout<<i<<endl; // Output: 5
    update2(i);
    cout<<i<<endl; // Output: 6 

}