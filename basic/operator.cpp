#include<iostream>
using namespace std;
int main(){
    cout<<2/5<<endl;
    cout<<2.0/5<<endl;
    int a=5.0/2;
    cout<<a<<endl; //float/int=float, int/int=int
    float b=5/2;
    cout<<b<<endl;
    float c=5.0/2;
    cout<<c<<endl;
    
    bool first = (c==b);
    cout<<first<<endl;
    cout<<!a<<endl;
    int e=int(c);
    cout<<e<<endl;

}