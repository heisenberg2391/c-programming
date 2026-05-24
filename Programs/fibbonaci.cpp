#include<iostream>
using namespace std;
int main(){
    int a=0, b=1;
    int n;
    cout<<"enter the number of terms"<<endl;
    
    cin>>n;
    cout<<a<<" "<<b<<" ";
    for(int i=1;i<=(n-2);i++){
        int term=a+b;
        cout<<term<<" ";
        a=b;
        b=term;
        
    }
}