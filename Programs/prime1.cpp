#include<iostream>
using namespace std;
int main(){
    cout<<"enter a number"<<endl;
    int n;
    cin>>n;
    if(n==1){cout<<"not prime"<<endl;
    return 0;
    }
    for(int i=2;i<n;i++){
        if(n%i==0){
            cout<<"it is not prime"<<endl;
            return 0;
        }

    
    }
    cout<<"it is prime"<<endl;
}