#include<iostream>
using namespace std;
int binarysearch(int arr[],int size,int key) {
    int start=0,end=size-1;
    while(start<=end) {
        int mid=(start+(end-start)/2);
        if(arr[mid]==key) {
            return mid;
        }
        else if(arr[mid]>key) {
            end=mid-1;
        }
        else {
            start=mid+1;
        }
    }
    return -1;
}   
int main(){
    int even[]={2,4,6,8,10,12,14,16,18,20};
    int odd[]={1,3,5,7,9,11,13,15,17,19};
    int key;
    cout<<"Enter the key to search: ";
    cin>>key;
    cout<<"Key found at index: "<<binarysearch(even,10,key)<<endl;
}
