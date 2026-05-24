// Online C++ compiler to run C++ program online
#include <iostream>
#include<stack>
using namespace std;
void atbottom(stack<int>&p, int num){
    //base case
    if(p.empty()){
        p.push(num);
        return;
    }
    int a=p.top();
    p.pop();
    //recursive call
   atbottom(p,num);
    p.push(a);
}

void reverse(stack<int>&p){
    //base case
    if(p.empty()){
        return;
    }
    int num=p.top();
    p.pop();
    //recursive call
    reverse(p);
    atbottom(p,num);
    //push the element at the bottom of the stack

}

int main(){
    stack<int> st;
    st.push(34);
    st.push(23);
    st.push(12);
    atbottom(st, 45);
    reverse(st);
     
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    
}