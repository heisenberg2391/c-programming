#include<iostream>
using namespace std;
int main(){
    int n, bit=0, ans=0;
    cout<<"enter a number"<<endl;
    cin>>n;

    
    while(n!=0){
        bit=n%10;
        ans=ans*10+bit;
        if(ans>INT_MAX/10 || INT_MIN/10){
            return 0;
        }
        n=n/10;
    }
    cout<< ans;
}