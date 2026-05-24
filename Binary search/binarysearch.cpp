//time complexity becomes logN to base 2
#include<iostream>
using namespace std;
int binarysearch(int arr[],int size, int key){
    int start=0;
    int end=size-1;
    int mid=(start+end)/2;
    while(start<=end){
        if(arr[mid]==key){
            return mid;
        }
        if(key<arr[mid]){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
        mid=start+(end-start)/2; //so that if start and end both are 2^31-1 the sum start + end doesn't get out of int range
    }
    return mid;
}
int main(){
    int arr[6]={2,4,6,8,12,18};
    
    cout<<"the index of 12 is "<<binarysearch(arr,6,12);
}