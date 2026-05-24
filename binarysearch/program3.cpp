//pivot element in a sorted rotated array
#include<iostream>
using namespace std;
int pivot(int arr[],int size){
    int start=0, end=size-1,pivot;
    while(start<end){
        int mid=start+(end-start)/2;
        if(arr[mid]>=arr[start]){
            start=mid;
        }
        else{
            end=mid;
        }
        }
        return start;
    }
int main(){

cout<<"enter size of array";
int size;
cin>>size;
cout<<"enter elements of arrray";
int arr[size];
for(int i=0;i<size;i++){
    cin>>arr[i];
}
cout<<"pivot element of array is :"<<arr[pivot(arr,size)];

}
//to find whether an element is present in this kind of array we first find pivot then check which side the element lies 
//and then apply binary search on that side
//to find root of a number using binarysearch we can use binary search on the range 0 to n/2 and to find it upto a few 
//decimal places we can check by adding .1,.001,.0001 and so on

