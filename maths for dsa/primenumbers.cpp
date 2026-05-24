#include<stdio.h>
#include<iostream>
using namespace std;
#include<vector>
int cnt(int n){
    vector<bool> isprime(n,true);
    isprime[0]=isprime[1]=false;
    for(int i=2;i*i<n;i++){ //If a number has no factors up to its square root, it is prime
        if(isprime[i]){
            for(int j=i*i;j<n;j+=i){
                isprime[j]=false;
            }
        }
    }
    int cnt=0;
    for(int i=0;i<n;i++){
        if(isprime[i]){
            cnt++;
        }
    }
    return cnt;
}
int main(){
    cout<<"enter a number ";
    int n;
    cin>>n;
    cout<<"no of prime numbers upto"<<n<<"is "<<cnt(n);
    return 0;

}
//this is called sieve of eratosthenes
//segmented sieve is used to find prime numbers in a range