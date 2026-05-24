//first identify relation in function f(n) and f(n-1) and f(n-2), in this case f(n)=n*f(n-1)
// //then write the base case, in this case f(0)=1 and f(1)=1
// //then write the recursive case, in this case f(n)=n*f(n-1)
#include<iostream>
using namespace std;
int factorial(int n){
    if(n==0){
        return 1;//base case
    }
    return n*factorial(n-1); //recursive case
}
int power(int n,int p){
    if(p==0){
        return 1; //base case
    }
    return n*power(n,p-1); //recursive case
}
int main(){
    int n;
    cout<<"enter a number"<<endl;
    cin>>n;
    cout<<"the factorial of "<<n<<" is "<<factorial(n)<<endl;
    int p;
    cout<<"enter the power"<<endl;
    cin>>p;
    cout<<"the power of "<<n<<" to "<<p<<" is "<<power(n,p)<<endl;
}