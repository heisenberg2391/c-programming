#include<iostream>
using namespace std;
int main(){
    for(int i=1, b=2;i<=5,b<=6;i++,b++){ //we could also use && in conditions
        cout<<i<<b<<endl; //if we use break; then we will get out of current loop, if we write continue then loop will not go down and 
        //start the next cycle
        //we cant access the variables outside if loop if we have declared it inside if loop but vice versa is true, if we have declared
        //variable b inside if loop then we cant again declare it outside but we can do vice versa
    }
}