#include<iostream>
using namespace std;
void sort(int arr[],int size){
    for(int i=0;i<size-1;i++){
        bool swapped=false;
        int done=0;
        for(int j=0;j<size-i-1;j++){
            if(arr[j+1]<arr[j]){
                swap(arr[j],arr[j+1]);
                swapped=true;   
            }
        }
    if(!swapped){
        break;
    }
}
}
int main(){
    int arr[]={4,4,0,7,4,9,2,6,1};
    sort(arr,9);
    for(int i=0;i<9;i++){
        cout<<arr[i]<<" ";
    }
}