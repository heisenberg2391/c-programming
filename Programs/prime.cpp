#include<iostream>
using namespace std;
int main(){
    cout<<"enter the value of n"<<endl;
    int n,i=2;
    cin>>n;
    if(n<=1){
        cout<<"not prime"<<endl;
        return 0;
    }
    while(i<n){
        if(n%i==0){
            cout<<"not prime"<<endl;
            return 0;
        }
        i=i+1;
    }
    cout<<"it is prime"<<endl;
    }
