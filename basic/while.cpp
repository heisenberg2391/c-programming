#include<iostream>
using namespace std;
int main(){
cout<<"enter a number to get its 5 multiples"<<endl;
int a,b;
cin>>a;
if (cin.fail()){ //checks if input operation failed
    cout<<"please enter valid input"<<endl;
    return 1; //program ends with an exit code
}
b=a;

while(b<=a*5){
    cout<<b<<endl;
    b=b+a;
}
}