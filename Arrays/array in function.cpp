#include<iostream>
using namespace std;
    void printArray(int array[], int size){
        for(int i=0;i<size;i++){
            cout<<array[i]<<" ";
        }
    }
int main(){
    int arr[5]={2,1,4,6,0};
    printArray(arr,4);
    int arrsize=sizeof(arr)/sizeof(int);
    cout<<"size of array is: "<<arrsize;
        }
    