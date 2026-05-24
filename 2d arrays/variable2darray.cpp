#include<iostream>
using namespace std;
int main(){
    //we create an array of pointers to int in heap, each pointer will point to an array of int in heap memory
    int m,n;
    cout<<"enter number of rows and columns"<<endl;
    cin>>m>>n; 
    int** arr=new int*[m]; //array of a pointer in stack to a pointer in heap storing the address of the first element of each row
    //now we create an array of int in heap for each row
    for (int i=0;i<m;i++){
        arr[i]=new int[n];  //i is pointer to the first element of each row, were giving values to each pointer
    }
    cout<<"enter elements of array"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j]; //input for each element
        }
    }
    cout<<"the elements of the array are"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" "; //output for each element
        }
        cout<<endl;
    }
    //freeing the memory
    for(int i=0;i<m;i++){
        delete []arr[i]; //freeing each row
    }
    delete []arr; //freeing the array of pointers
    return 0;
}