// Online C++ compiler to run C++ program online
#include <iostream>
#include<stack>
using namespace std;
void solve(stack<int>&p, int count, int size){
    //base case
    if(count==size/2){
        p.pop();
        return;
    }
    int num=p.top();
    p.pop();
    //recursive call
    solve (p,count+1,size);
    p.push(num);
}

int main() {
stack<int> s;
s.push(4);
s.push(3);
s.push(13);
solve(s,0,3);
while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();
}

    return 0;
}