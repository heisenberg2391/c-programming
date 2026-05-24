#include<iostream>
using namespace std;

int power(int a, int b){
    int ans=1;
    for(int i=0;i<b;i++){
        ans=ans*a;
        
    }
    return ans;
}
int main(){
    int x,y;//cant use a or b
    cout<<"enter first number"<<endl;
    cin>>x;
    cout<<"enter second number"<<endl;
    cin>>y;

    cout<<"a to the power b is: "<<power(x,y);
    
return 0;
}
