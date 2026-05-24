#include<iostream>
using namespace std;
int sum(int* arr, int size){
    int sum=0;
    for (int i=0;i<size;i++){
    
    sum+=arr[i];
}
return sum;
}
int main(){
int n;
cout<<"enter size of array"<<endl;
cin>>n;
int* arr= new int[n]; //variable size array format, array is created in heap memory and its address in stack memory, n*4+8 byte size total
cout<<"enter elements of array";
for (int i=0;i<n;i++){
    cin>>arr[i];
}
cout<<"the sum of elements of array is"<<sum(arr,n);
delete []arr; //always free heap memory using delete keyword
return 0;
}

