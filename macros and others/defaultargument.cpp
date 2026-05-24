#include<iostream>
using namespace std;

void print(int arr[],int n, int start=0){
    for(int i=start;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}; // start =0 is default argument, we can now either give it a value or leave it, it'll take 0

int main(){
    int arr[5]={1,2,3,4,5};
    print(arr,5); //default argument
    print(arr,5,2); //overriding default argument
    return 0;
}
//print(int arr[], int n=0, int start) is not allowed as default argument should start at the right end
//print(int arr[], int n=0, int start=0) is allowed as default argument should start at the right end