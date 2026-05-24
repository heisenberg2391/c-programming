//time complexity O(n^2)
#include<iostream>
using namespace std;
void sort(int arr[], int size){
    for(int i=0;i<size-1;i++){
        int minindex =i;
        for(int j=i+1;j<size;j++){
            if(arr[j]<arr[minindex]){
                minindex=j;
            }
            
        }
        swap(arr[minindex],arr[i]);
    }
}
int main(){
    int arr[]={2,8,3,9,1,0,3};
    sort(arr,7);
    
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
}