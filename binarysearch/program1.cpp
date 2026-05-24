//find start and end index of a number in a sorted array
#include<iostream>
using namespace std;
int firstoccur(int arr[],int size,int key) {
    int start=0,end=size-1;
    while(start<=end) {
        int mid=(start+(end-start)/2);
        if(arr[mid]==key) {
            end=mid-1;
        }
        else if(arr[mid]>key) {
            end=mid-1;
        }
        else {
            start=mid+1;
        }
    }
    return start;
}  
int lastoccur(int arr[],int size,int key) {
    int start=0,end=size-1;
    while(start<=end) {
        int mid=(start+(end-start)/2);
        if(arr[mid]==key) {
            start=mid+1;
        }
        else if(arr[mid]>key) {
            end=mid-1;
        }
        else {
            start=mid+1;
        }
    }
    return end;
}
int main(){
    cout<<"Enter the size of the array: ";
    int size;
    cin>>size;
    int arr[size];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    int key;
    cout<<"Enter the key to search: ";
    cin>>key;
    cout<<"first occurence of key: "<<firstoccur(arr,size,key)<<endl;
    cout<<"last occurence of key: "<<lastoccur(arr,size,key)<<endl;
    cout<<"total number of occurences of key: "<<lastoccur(arr,size,key)-firstoccur(arr,size,key)+1<<endl;
}