#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int a,i=0,bit,ans,ans1;
    cin>>a;
    if(a<0){
        a=-a;
    }
    
    while(a!=0){
        bit=!(a&1);
        a=a>>1;
        ans=bit*pow(10,i)+ ans;
        i++;
    }
    cout<<ans;
}