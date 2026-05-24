//middle element of mountain array
#include<iostream>
using namespace std;
int middle(int arr[],int size) {
    int start=0,end=size-1;
    while(start<end){
        int mid=start+(end-start)/2;
        if(arr[mid] > arr[mid + 1]){
            end=mid;
        }
        else{
            start=mid+1;
        }

    }
    return start;
}
int main(){
    cout<<"enter size of array";
    int size;
    cin>>size;
    cout<<"enter elements of array";
    int arr[size];
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"middle element of mountain array is: "<<arr[middle(arr,size)];
    return 0;
}