
#include <iostream>
#include<stack>
using namespace std;
void sortedinsert(stack<int> &s, int num){
    //base case
    if(s.empty()){
        s.push(num);
        return;
    }
    if(s.top()<num){
        s.push(num);
        return;
}
int a=s.top();
s.pop();
sortedinsert(s,num);
s.push(a);
}

void sort(stack<int> &s){
    if(s.empty()){
        return;
    }
    int b=s.top();
    s.pop();
    sort(s);
    sortedinsert(s,b);
}
int main(){
    stack<int> s;
    s.push(12);
    s.push(2);
    s.push(34);
    s.push(13);
    s.push(1);
    sort(s);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}