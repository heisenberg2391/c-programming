#include<iostream>
using namespace std;
int main(){
    int a=2, b=4; //ans is 6 as 2 is 10 and 4 is 100 so 2|4 is 110 which is 6
    cout<<(2|4)<<endl<<(~a)<<endl<<(17>>2)<<endl;//2 is 10, but int is 32 bits so 00..10, ~2 is 11...01, its starting with 1 so negative, take 1st compliment 
    //of rest except 1 which is 0..10, then take 2's compliment which is just add 1 which is 0..011 which is 3 hence -3
}