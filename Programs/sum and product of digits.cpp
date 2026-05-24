#include<iostream>
using namespace std;
int main(){
    cout<<"enter a number"<<endl;
    int n;
    cin>>n;
    if (cin.fail()){ //checks if input operation failed
    cout<<"please enter valid input"<<endl;
    }
    int sum=0,product=1;
     while(n!=0){ 
        int last=n%10;
        n=n/10;
        sum=sum+last;
        product=product*last;
     }
     cout<<product-sum; 
     
}