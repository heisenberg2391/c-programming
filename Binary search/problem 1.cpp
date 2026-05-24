//find the first index of an element in a sorted array
//time complexity becomes logN to base 2
#include<iostream>
using namespace std;
int binarysearch(int arr[],int size, int key){
    int start=0;
    int end=size-1;
    int index=-1;
    int mid=(start+end)/2;
    while(start<=end){
        if(key<=arr[mid]){
            if(key==arr[mid]){
                index=mid;
            }
            end=mid-1;
        }
       
        else{
            start=mid+1;
        }
        mid=start+(end-start)/2; //so that if start and end both are 2^31-1 the sum start + end doesn't get out of int range
    }
    return index; 
}
int main(){
    int arr[8]={0,0,1,1,2,2,2,2};
    
    cout<<"the index of first 2 is "<<binarysearch(arr,6,2);
}