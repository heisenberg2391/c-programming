#include<iostream>
using namespace std;

    bool search(int arr[], int key, int s, int e){
    if(s>e){
        return false;
    }
    int mid = s+(e-s)/2;
    if(arr[mid]==key){
        return true;
    }
    else if(arr[mid]>key){
        return search(arr, key, s, mid-1);
    }
    else{
        return search(arr, key, mid+1, e);
    }
}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);  
    int key;
    cout << "Enter the element to search: ";
    cin >> key;
    
    if(search(arr, key, 0, n - 1)){
        cout << "Element "<<key<< " found in the array." << endl;

    } else { 
        cout << "Element "<<key<<"  not found in the array." << endl;
    }
    
    return 0;
}
