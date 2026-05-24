#include<iostream>
using namespace std;
int main(){
int a,b;
char op;
cout<<"enter first number"<<endl;
cin>>a;
cout<<"enter second nubmer"<<endl;
cin>>b;
cout<<"enter the operation you want to perform"<<endl;
cin>>op;
switch( op ){
    case '+': cout<<a+b<<endl;
    break;
    case '-':cout<<a-b<<endl;
     break;
    case'/':cout<<a/b<<endl;
     break;
    case'*':cout<<a*b<<endl;
     break;
    default:cout<<"enter valid operation"<<endl;
}
}