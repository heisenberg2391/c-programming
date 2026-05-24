#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int a,i=0,bit,ans=0;
    cout<<"enter a number"<<endl;
    cin>>a;
    while(a!=0){
        bit=(a&1);
        a=a>>1;
        ans=bit*pow(10,i)+ ans;
        i++;
    }
    cout<<ans<<endl;
}