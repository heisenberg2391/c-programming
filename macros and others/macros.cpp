#include<iostream>
#define pi 3.14
using namespace std;
//inline function, only works with small functions, it is faster than normal function as it does not create a stack frame
//it is replaced by the preprocessor before compilation
inline int max(int& a, int &b){ //reference variable so that it does not create a copy of the variable
    return (a>b)?a:b; //tertiary operator

}
int main(){
    //macros are used to define constants and functions, not modifiable in code
    //they are replaced by the preprocessor before compilation
    //they are faster than functions as they do not take any time to execute

    cout<<pi<<endl;
    int a=5,b=10;
    cout<<"max of "<<a<<" and "<<b<<" is "<<max(a,b)<<endl; //advantage is no need to call the function 
    
}
