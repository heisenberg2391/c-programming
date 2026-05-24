#include<iostream>
using namespace std;
int sexy_prince(int arr[], int size){
    int start=0, end=size-1;
    if(size==1){
        return arr[0];
    }
    if(arr[0]>arr[1]){
        return arr[0];

    }
     if(arr[size-1]>arr[size-2]){ 
        return arr[size-1];
    }
    while(start<=end){
        int mid=start+(end-start)/2;
        if((arr[mid]>arr[mid+1])&&(arr[mid]>arr[mid-1])){
            return arr[mid];
        }   
        if(arr[mid]>arr[mid+1]){
            end=mid-1;
        }
        if(arr[mid]>arr[mid-1]){
            start=mid+1;
        }
    }
    return -1; 
}
int main(){
    int sex[7]={1,2,1,3,5,6,4};
    cout<<"one of the sex elements is "<<sexy_prince(sex,7)<<endl;

}