#include<iostream>
using namespace std;
int main(){
    cout<<"enter a number"<<endl;
    int n,i=1,sum=0;
    
    cin>>n;
    while(i<=n){
        sum=sum+i;
        i=i+1;
    } //we cannot write while(int i...) like we do in if(int i=0)
    cout<<"the sum of numbers from 1 to n is "<<sum<<endl;
}