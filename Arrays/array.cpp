
#include<bits/stdc++.h>
using namespace std;
int main(){
    int dost[10];//dost represents the first element of array, until we dont give values all elements have garbage value
    int host[8]={1,2,3}; //index start with 0, if we want to print host[n] it should have n+1 elements otherwise error , if we give
    //less than total indices then it will assign 0 to remaining
cout<<host[0]<<endl;

 // For giving same value to each index (can be done by for loop also)

    int arr[10];
    int value = 5; // Value to assign to each element
    //memset(arr,5,10);
    fill(arr, arr + 10, value);

    // Print the array to verify
    for (int i = 0; i < 10; ++i) {
        cout << arr[i] << " ";
    }

    return 0;
}

